# Decode String

[Open on LeetCode](https://leetcode.com/problems/decode-string/)

## The task

Decode a string containing repetitions such as 3[ab]. Nested brackets are allowed.

## Concepts from scratch

A stack can save the text and repeat count from an outer level while an inner bracket is decoded. Digits may form a multi-digit number.

## Approach

Build the current text and number while scanning. On an opening bracket, save the current text and count and start a new level. On a closing bracket, repeat the current text and attach it to the saved text.

## Worked example

For 3[a2[c]], the inner 2[c] becomes cc. Then a plus cc becomes acc, repeated three times to give accaccacc.

## Why it works

Each stack entry represents the unfinished outer level. Closing a bracket finishes exactly that level's repeated text.

## Complexity

O(n + L·d) time as an upper bound for repeated copying, where L is output length and d is nesting depth. O(n + L) space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
