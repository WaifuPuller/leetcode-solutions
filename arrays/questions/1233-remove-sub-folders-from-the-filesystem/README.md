# 1233. Remove Sub-Folders from the Filesystem

[Open the problem on LeetCode](https://leetcode.com/problems/remove-sub-folders-from-the-filesystem/)

## What the problem asks

Given folder paths, remove every folder that is inside another listed folder. For example, /a/b is inside /a, but /ab is not inside /a. Return the remaining paths.

## How to solve it

1. Sort the paths alphabetically. A parent comes before its subfolders, and its subfolders appear together.
2. Keep an answer list of top-level paths. Visit each sorted path.
3. If the answer is empty, keep the path. Otherwise, check whether it begins with the last kept path followed by a slash.
4. Skip a path with that prefix because it is a subfolder. Otherwise keep it. The slash matters because /ab is not inside /a.
5. Return the kept paths.

## Walkthrough

For [/a, /a/b, /c/d, /c/d/e, /c/f], keep /a, skip /a/b, keep /c/d, skip /c/d/e, then keep /c/f. The result is [/a, /c/d, /c/f].

## Complexity

For n paths of maximum length L, sorting takes O(n log n) comparisons of up to O(L) each. The scan takes O(nL). Output and sorting may require additional space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
