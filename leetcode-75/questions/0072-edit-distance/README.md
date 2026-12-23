# Edit Distance

[Open on LeetCode](https://leetcode.com/problems/edit-distance/)

## The task

Find the minimum number of single-character insertions, deletions, or replacements needed to turn word1 into word2.

## Concepts from scratch

A prefix is the beginning of a word. Let the distance between two prefixes be the minimum edits to transform one into the other. An empty word needs one insertion or deletion per character.

## Approach

Build rows of prefix distances. If the final characters match, copy the diagonal distance. Otherwise add one to the minimum of the distances for deletion, insertion, and replacement.

## Worked example

For horse to ros, replace h with r, delete the first r, then delete e. Three edits suffice. The table also shows no two-edit transformation exists.

## Why it works

Every optimal transformation ends by matching equal characters or using one of the three allowed edits. The recurrence considers all possibilities for the last step.

## Complexity

O(m × n) time and O(n) extra space, where m and n are the word lengths.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
