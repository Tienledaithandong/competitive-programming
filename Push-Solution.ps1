[CmdletBinding()]
param(
    [Parameter(Position = 0)]
    [string] $Path,

    [Parameter(Position = 1)]
    [string] $Message
)

$ErrorActionPreference = 'Stop'
$repository = $PSScriptRoot
$extensions = '.c', '.cc', '.cpp', '.cxx', '.cs', '.go', '.hs', '.java', '.jl', '.js',
              '.kt', '.lua', '.pas', '.py', '.rb', '.rs', '.scala', '.swift', '.ts', '.zig'

function Invoke-Git([string[]] $Arguments) {
    & git -C $repository --literal-pathspecs -c core.quotepath=false @Arguments
    if ($LASTEXITCODE -ne 0) {
        throw "git $($Arguments[0]) failed (exit code $LASTEXITCODE)."
    }
}

$branch = Invoke-Git @('branch', '--show-current')
if ($branch -ne 'main') {
    throw 'Switch to main before running this script.'
}

$gitDirectory = Invoke-Git @('rev-parse', '--absolute-git-dir')
foreach ($state in 'MERGE_HEAD', 'CHERRY_PICK_HEAD', 'REVERT_HEAD', 'rebase-apply', 'rebase-merge') {
    if (Test-Path -LiteralPath (Join-Path $gitDirectory $state)) {
        throw 'Finish the Git operation already in progress before running this script.'
    }
}

$staged = @(Invoke-Git @('diff', '--cached', '--name-only', '--no-renames'))
$candidates = @(
    Invoke-Git @('ls-files', '--others', '--exclude-standard', '--', 'topics/')
    Invoke-Git @('diff', '--name-only', '--no-renames', '--diff-filter=AM', '--', 'topics/')
    Invoke-Git @('diff', '--cached', '--name-only', '--no-renames', '--diff-filter=AM', '--', 'topics/')
)
$solutions = @($candidates | Where-Object {
    $parts = $_ -split '/'
    $parts.Count -ge 3 -and
    @($parts | Where-Object { $_.StartsWith('.') }).Count -eq 0 -and
    [IO.Path]::GetExtension($_) -in $extensions -and
    (Test-Path -LiteralPath (Join-Path $repository $_) -PathType Leaf)
} | Sort-Object -Unique)

if ($Path) {
    if (-not [IO.Path]::IsPathRooted($Path)) {
        $Path = Join-Path $repository $Path
    }
    $fullPath = [IO.Path]::GetFullPath($Path)
    $rootPrefix = $repository.TrimEnd('\', '/') + [IO.Path]::DirectorySeparatorChar
    if (-not $fullPath.StartsWith($rootPrefix, [StringComparison]::OrdinalIgnoreCase)) {
        throw 'Choose a solution file inside this repository.'
    }
    $relativePath = $fullPath.Substring($rootPrefix.Length).Replace('\', '/')
    $solution = $solutions | Where-Object { $_ -eq $relativePath } | Select-Object -First 1
    if (-not $solution) {
        throw "No pending solution changes found for '$relativePath'."
    }
} elseif ($solutions.Count -eq 1) {
    $solution = $solutions[0]
} elseif ($solutions.Count -eq 0) {
    throw 'No new or edited solution files were found in topics/.'
} else {
    $choices = $solutions | ForEach-Object { "  $_" }
    $newline = [Environment]::NewLine
    throw "Several solutions have changes. Run .\Push-Solution.ps1 -Path with one of these paths:$newline$($choices -join $newline)"
}

$otherStaged = @($staged | Where-Object { $_ -ne $solution })
if ($otherStaged.Count -gt 0) {
    throw "Other files are staged. Commit or unstage them first to keep this commit limited to '$solution'."
}

if ([string]::IsNullOrWhiteSpace($Message)) {
    $name = [IO.Path]::GetFileNameWithoutExtension($solution)
    $Message = "Solve $name"
}

Invoke-Git @('add', '--', $solution)
Invoke-Git @('commit', '-m', $Message, '--', $solution)
Invoke-Git @('pull', '--rebase', '--autostash', 'origin', 'main')
try {
    Invoke-Git @('push', 'origin', 'main')
} catch {
    Write-Host 'The push failed. Checking main again before one retry.'
    Invoke-Git @('pull', '--rebase', '--autostash', 'origin', 'main')
    Invoke-Git @('push', 'origin', 'main')
}
Write-Host "Pushed $solution. GitHub Actions will refresh the topic chart if the counts changed."
