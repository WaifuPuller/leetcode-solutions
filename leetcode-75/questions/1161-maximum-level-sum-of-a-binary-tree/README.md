# Maximum Level Sum of a Binary Tree

[Open on LeetCode](https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree/)

## The task

Find the smallest level number whose node values have the largest sum. The root is level one.

## Concepts from scratch

A queue visits nodes level by level. Save the level size before adding children so sums do not mix levels.

## Approach

For each level, sum its nodes. If the sum exceeds the best sum, save the level number. Strict comparison keeps the earliest tie.

## Worked example

For [1,7,0,7,-8], level sums are 1, 7 and -1. Return level 2.

## Why it works

Every node belongs to exactly one level. The saved level has the greatest sum seen so far.

## Complexity

O(n) time and O(w) queue space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
