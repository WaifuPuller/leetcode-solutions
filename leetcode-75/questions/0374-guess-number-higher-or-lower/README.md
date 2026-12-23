# Guess Number Higher or Lower

[Open on LeetCode](https://leetcode.com/problems/guess-number-higher-or-lower/)

## The task

A hidden number is between 1 and n. Call guess(num) to learn whether the hidden number is higher, lower, or equal. Return the hidden number.

## Concepts from scratch

Binary search keeps a range of possible answers. The guess API returns -1 when the guess is too high, 1 when it is too low, and 0 when it is correct.

## Approach

Guess the middle of the current range. If it is correct, return it. Otherwise discard the half that cannot contain the answer.

## Worked example

If n = 10 and the hidden number is 6, guess 5 and learn it is too low. Guess 8 and learn it is too high. Guess 6 and return it.

## Why it works

Each response removes only impossible numbers. The range shrinks until it contains the hidden number alone or a guess matches it.

## Complexity

O(log n) calls to guess and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
