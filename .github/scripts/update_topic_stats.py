"""Refresh the README topic statistics and its animated chart from Git's index."""

from collections import Counter
from html import escape
from pathlib import Path, PurePosixPath
from subprocess import check_output
from textwrap import shorten
from urllib.parse import quote

from matplotlib.backends.backend_agg import FigureCanvasAgg
from matplotlib.figure import Figure
from matplotlib.lines import Line2D
from matplotlib.patches import Circle, FancyBboxPatch, Wedge
from PIL import Image


ROOT = Path(__file__).resolve().parents[2]
START = "<!-- BEGIN TOPIC STATS -->"
END = "<!-- END TOPIC STATS -->"
FEATURED_TOPICS = 8
SOURCE_EXTENSIONS = {
    ".c", ".cc", ".cpp", ".cxx", ".cs", ".go", ".hs", ".java", ".jl", ".js",
    ".kt", ".lua", ".pas", ".py", ".rb", ".rs", ".scala", ".swift", ".ts", ".zig",
}


def title(topic):
    return {
        "implementation": "Implementation and simulation",
        "math": "Math and number theory",
        "prefix-sums": "Prefix sums and difference arrays",
        "sliding-window": "Sliding window and two pointers",
        "segment-trees-and-fenwick-trees": "Segment trees and Fenwick trees",
        "counting": "Counting and combinatorics",
        "geometry": "Geometry and grids",
        "hashing": "Hashing and frequency maps",
    }.get(topic, topic.replace("-", " ").replace("_", " ").capitalize())


def topic_counts():
    files = check_output(["git", "ls-files", "-z", "--", "topics/"], cwd=ROOT)
    counts = Counter()
    for name in files.decode("utf-8").split("\0"):
        path = PurePosixPath(name)
        if (
            len(path.parts) >= 3
            and path.suffix.lower() in SOURCE_EXTENSIONS
            and not any(part.startswith(".") for part in path.parts[1:])
        ):
            counts[path.parts[1]] += 1
    return counts


def readme_section(ranking):
    total = sum(count for _, count in ranking)
    lines = [
        f"**{total} solution files across {len(ranking)} topics.** "
        "Browse [topics](topics/) to find implementations by technique.",
        "",
        "## Practice by topic",
        "",
        "![Animated donut chart of solution files by topic. The full ranking is below.](topic-ranking.gif)",
    ]
    if len(ranking) > FEATURED_TOPICS:
        lines += [
            "",
            "The chart shows the eight largest topics individually. The ranking includes every topic.",
        ]

    lines += ["", "## Topic ranking", ""]
    if not ranking:
        return "\n".join(lines + ["No solution files yet."])

    lines += ["| Rank | Topic | Files | Share |", "| ---: | --- | ---: | ---: |"]
    last_count = None
    for position, (topic, count) in enumerate(ranking, start=1):
        if count != last_count:
            rank = position
            last_count = count
        name = escape(title(topic)).replace("|", r"\|").replace("[", r"\[").replace("]", r"\]")
        link = quote(topic, safe="")
        lines.append(f"| {rank} | [{name}](topics/{link}/) | {count} | {count/total:.1%} |")

    lines += [
        "",
        "Counts are by source file. Different implementations of the same problem can each count as a file.",
    ]
    return "\n".join(lines)


def render_chart(ranking, output):
    total = sum(count for _, count in ranking)
    featured = [(title(topic), count) for topic, count in ranking[:FEATURED_TOPICS]]
    if len(ranking) > FEATURED_TOPICS:
        featured.append(("Other topics", sum(count for _, count in ranking[FEATURED_TOPICS:])))

    background = "#111827"
    text = "#F5F7FF"
    muted = "#B8C7DF"
    track = "#263248"
    colors = ["#78DCFF", "#FFAF80", "#B4A5FF", "#74E1AB", "#F9D675", "#F79CCA",
              "#8AA7FF", "#5ED7CE", "#526781"]
    fig = Figure(figsize=(10, 4.9), dpi=100, facecolor=background)
    canvas = FigureCanvasAgg(fig)
    fig.patches.append(FancyBboxPatch((.014, .028), .972, .944, transform=fig.transFigure,
        boxstyle="round,pad=0,rounding_size=0.035", linewidth=1, edgecolor="#2B3952",
        facecolor=background, mutation_aspect=1.8, zorder=-1))
    fig.text(.055, .884, "Practice by topic", fontsize=24, weight="bold", color=text)
    fig.text(.056, .822, "Share of solution files", fontsize=10.5, color=muted)
    fig.text(.515, .783, "TOPIC", fontsize=9, weight="bold", color=muted)
    fig.text(.845, .783, "FILES", fontsize=9, weight="bold", color=muted, ha="right")
    fig.text(.948, .783, "SHARE", fontsize=9, weight="bold", color=muted, ha="right")
    for i, ((name, count), color) in enumerate(zip(featured, colors)):
        y = .724 - i * .069
        fig.text(.515, y, shorten(name, width=35, placeholder="…"), fontsize=11, color=text, va="center")
        fig.text(.845, y, f"{count}", fontsize=11, weight="bold", color=text, ha="right", va="center")
        fig.text(.948, y, f"{count/total:.1%}", fontsize=11, color=muted, ha="right", va="center")
        fig.patches.append(FancyBboxPatch((.480, y-.014), .013, .028, transform=fig.transFigure,
            boxstyle="round,pad=0,rounding_size=.004", facecolor=color, linewidth=0))
        if i < len(featured)-1:
            fig.add_artist(Line2D(
                [.480, .948], [y-.035]*2, transform=fig.transFigure, linewidth=.55, color=track))
    fig.text(.48, .096, "Full ranking in the README" if total else "No solution files yet",
             fontsize=9, color=muted)

    ax = fig.add_axes([.048, .10, .40, .675], aspect="equal", frameon=False)
    ax.set(xlim=(-1.08, 1.08), ylim=(-1.08, 1.08))
    ax.set_axis_off()
    ax.add_patch(Wedge((0, 0), 1, 0, 360, width=.31, color=track))
    ax.add_patch(Circle((0, 0), .596, fill=False, edgecolor=track, linewidth=1))
    ax.text(0, .065, str(total), color=text, fontsize=40, ha="center", va="center", weight="bold")
    ax.text(0, -.225, "SOLUTION FILES", color=muted, fontsize=9, ha="center", va="center")
    wedges = []
    start = 0.0
    for (_, count), color in zip(featured, colors):
        end = start + count * 360 / total
        wedge = Wedge((0, 0), 1, 90-start, 90-start, width=.31, facecolor=color,
                      edgecolor=background, linewidth=1.7, joinstyle="round")
        ax.add_patch(wedge)
        wedges.append((wedge, start, end))
        start = end

    frames = []
    for frame in range(21 if total else 1):
        t = frame / 20
        degrees = 360 * (1 - (1 - t) ** 2)
        for wedge, start, end in wedges:
            wedge.set_visible(degrees > start)
            wedge.set_theta1(90 - max(start, min(degrees, end)))
        canvas.draw()
        frame_image = Image.frombuffer("RGBA", canvas.get_width_height(), canvas.buffer_rgba(),
                                       "raw", "RGBA", 0, 1).convert("RGB")
        frames.append(frame_image)

    durations = [70] * (len(frames) - 1) + [6000]
    frames[0].save(output, save_all=True, append_images=frames[1:], duration=durations, optimize=True)


def main():
    readme = ROOT / "README.md"
    original = readme.read_text(encoding="utf-8")
    if original.count(START) != 1 or original.count(END) != 1:
        raise ValueError("README must contain exactly one pair of topic statistics markers.")
    before, stats = original.split(START)
    _, after = stats.split(END)
    ranking = sorted(topic_counts().items(), key=lambda item: (-item[1], title(item[0]), item[0]))
    updated = f"{before}{START}\n{readme_section(ranking)}\n{END}{after}"

    render_chart(ranking, ROOT / "topic-ranking.gif")
    if updated != original:
        readme.write_text(updated, encoding="utf-8", newline="\n")


if __name__ == "__main__":
    main()
