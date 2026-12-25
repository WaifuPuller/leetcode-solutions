# Increasing Triplet Subsequence

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0334-increasing-triplet-subsequence/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/increasing-triplet-subsequence/)

## The task

Decide whether three numbers appear in the array in increasing order and at increasing positions. They do not need to be adjacent.

## Concepts from scratch

A subsequence keeps the original order while allowing skipped elements. Strictly increasing means each next value is larger, so equal values do not count. A sentinel is a starting value used before a real candidate is found.

## Approach

Keep the smallest first candidate and the smallest second candidate found after some smaller first candidate. For each number, replace the first candidate if possible, otherwise replace the second if possible. A number larger than both completes a triplet.

## Worked example

For [2, 1, 5, 0, 4, 6], first becomes 2 then 1. The 5 becomes second. The 0 replaces first and 4 replaces second. The 6 is larger than second, so a triplet exists.

## Why it works

Whenever second is assigned, some earlier value is smaller than it. A later value larger than second therefore completes a valid ordered triplet, even if first has since changed.

## Complexity

One scan takes O(n) time and the two candidates use O(1) extra space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
