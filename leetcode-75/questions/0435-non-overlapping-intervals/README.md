# Non-overlapping Intervals

[Open on LeetCode](https://leetcode.com/problems/non-overlapping-intervals/)

## The task

Given intervals [start,end], remove as few as possible so the remaining intervals do not overlap. Intervals that meet at an endpoint are allowed.

## Concepts from scratch

A greedy algorithm makes a locally useful choice. Keeping the interval that ends earliest leaves the most room for later intervals.

## Approach

Sort intervals by their end. Keep the first interval, then keep each interval whose start is at least the last kept end. Count the intervals that must be removed.

## Worked example

For [[1,2],[2,3],[1,3]], sort by end. Keep [1,2] and [2,3]. Remove [1,3], so the answer is 1.

## Why it works

Replacing the first interval of any optimal selection with the earliest-ending interval never blocks a later choice. Repeating this argument maximizes the number kept.

## Complexity

O(n log n) time for sorting and up to O(n) sorting space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
