# Competitive Programming

<!-- BEGIN TOPIC STATS -->
**371 solution files across 19 topics.** Browse [topics](topics/) to find implementations by technique.

## Practice by topic

![Animated donut chart of solution files by topic. The full ranking is below.](topic-ranking.gif)

The chart shows the eight largest topics individually. The ranking includes every topic.

## Topic ranking

| Rank | Topic | Files | Share |
| ---: | --- | ---: | ---: |
| 1 | [Math and number theory](topics/math/) | 46 | 12.4% |
| 2 | [Greedy](topics/greedy/) | 38 | 10.2% |
| 3 | [Implementation and simulation](topics/implementation/) | 30 | 8.1% |
| 4 | [Dynamic programming](topics/dynamic-programming/) | 29 | 7.8% |
| 4 | [Sliding window and two pointers](topics/sliding-window/) | 29 | 7.8% |
| 6 | [Strings](topics/strings/) | 22 | 5.9% |
| 7 | [Binary search](topics/binary-search/) | 19 | 5.1% |
| 7 | [Prefix sums and difference arrays](topics/prefix-sums/) | 19 | 5.1% |
| 9 | [Data structures](topics/data-structures/) | 17 | 4.6% |
| 9 | [Graphs](topics/graphs/) | 17 | 4.6% |
| 11 | [Disjoint set union](topics/disjoint-set-union/) | 16 | 4.3% |
| 11 | [Trees](topics/trees/) | 16 | 4.3% |
| 13 | [Bit manipulation](topics/bit-manipulation/) | 13 | 3.5% |
| 14 | [Brute force](topics/brute-force/) | 12 | 3.2% |
| 14 | [Segment trees and Fenwick trees](topics/segment-trees-and-fenwick-trees/) | 12 | 3.2% |
| 16 | [Hashing and frequency maps](topics/hashing/) | 11 | 3.0% |
| 17 | [Geometry and grids](topics/geometry/) | 10 | 2.7% |
| 18 | [Sorting](topics/sorting/) | 8 | 2.2% |
| 19 | [Counting and combinatorics](topics/counting/) | 7 | 1.9% |

Counts are by source file. Different implementations of the same problem can each count as a file.
<!-- END TOPIC STATS -->

## Push a solution from PowerShell

Save your solution under `topics/<topic>/`, for example `topics/binary-search/B. New Problem.cpp`. From the repository root, run [Push-Solution.ps1](Push-Solution.ps1) on `main`.

```powershell
.\Push-Solution.ps1
```

The script commits your solution when exactly one source file is new or edited, syncs with `origin/main`, and pushes. If several solutions have changes, select one by its path from the repository root.

```powershell
.\Push-Solution.ps1 -Path 'topics/binary-search/B. New Problem.cpp'
```

Use `-Message 'Solve B. New Problem'` to set a custom commit message. GitHub Actions recounts the files after each push to `main` and updates the chart and ranking when they change.
