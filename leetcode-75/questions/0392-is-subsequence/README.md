# Is Subsequence

[Open on LeetCode](https://leetcode.com/problems/is-subsequence/)

## The task

Decide whether all characters of the first string appear in the second string in the same order. Characters in the second string may be skipped.

## Concepts from scratch

A subsequence preserves order while allowing gaps. A pointer here is an index that moves through a string. An empty string is a subsequence of any string.

## Approach

Keep a position in the first string. Scan the second string. Whenever its current character matches the next needed character, advance the first position. Succeed when all needed characters have matched.

## Worked example

For "ace" and "abcde", match a, skip b, match c, skip d, match e. All three characters were matched, so return true.

## Why it works

Matching each needed character at its earliest available position leaves the most room for later characters.

## Complexity

For a second string of length m, time O(m) and extra space O(1).

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
