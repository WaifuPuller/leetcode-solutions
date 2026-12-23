# Longest Common Subsequence

[Open on LeetCode](https://leetcode.com/problems/longest-common-subsequence/)

## The task

Return the length of the longest sequence of characters that appears in both text1 and text2 in the same order. Characters need not be adjacent.

## Concepts from scratch

A subsequence is formed by deleting characters while keeping the order of the rest. A table can store the best common length for each pair of prefixes.

## Approach

Use a row of lengths for prefixes of text2. For each character of text1, build a new row. If the characters match, add one to the previous row's diagonal value. Otherwise take the larger of the value above and the value to the left.

## Worked example

For abcde and ace, matching a, c, and e extend the common sequence to lengths 1, 2, and 3. The answer is 3.

## Why it works

Matching final characters can extend a common subsequence of the shorter prefixes. When they differ, at least one final character must be skipped, so the better of the two shorter-prefix answers is optimal.

## Complexity

O(m × n) time and O(n) extra space, where m and n are the string lengths.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
