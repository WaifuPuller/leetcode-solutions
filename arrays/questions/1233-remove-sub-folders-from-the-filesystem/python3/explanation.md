# Remove Sub-Folders from the Filesystem in Python3

## What the input means

Given folder paths, remove every folder that is inside another listed folder. For example, /a/b is inside /a, but /ab is not inside /a. Return the remaining paths.

## Code walkthrough

1. Sort the paths alphabetically. A parent comes before its subfolders, and its subfolders appear together.
2. Keep an answer list of top-level paths. Visit each sorted path.
3. If the answer is empty, keep the path. Otherwise, check whether it begins with the last kept path followed by a slash.
4. Skip a path with that prefix because it is a subfolder. Otherwise keep it. The slash matters because /ab is not inside /a.
5. Return the kept paths.

## Language notes

Negative index -1 reads the last kept path. The slash prevents matching a different folder name.

## Example

For [/a, /a/b, /c/d, /c/d/e, /c/f], keep /a, skip /a/b, keep /c/d, skip /c/d/e, then keep /c/f. The result is [/a, /c/d, /c/f].

## Time and space

For n paths of maximum length L, sorting takes O(n log n) comparisons of up to O(L) each. The scan takes O(nL). Output and sorting may require additional space.

[Accepted on LeetCode](https://leetcode.com/problems/remove-sub-folders-from-the-filesystem/submissions/2226926281/).
