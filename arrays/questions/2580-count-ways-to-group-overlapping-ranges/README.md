# 2580. Count Ways to Group Overlapping Ranges

[Open the problem on LeetCode](https://leetcode.com/problems/count-ways-to-group-overlapping-ranges/)

## What the problem asks

Assign each inclusive interval to one of two groups so that overlapping intervals belong to the same group. Count valid assignments modulo 1,000,000,007.

## Step-by-step solution

1. Sort intervals by their left endpoint.
2. Track the farthest right endpoint of the current connected group. If the next interval starts beyond it, begin a new group.
3. Overlapping intervals must stay together, so each connected group has two independent choices.
4. Return 2 raised to the number of groups, modulo 1,000,000,007.

## Worked example

For [[1,3],[2,4],[6,7]], the first two intervals overlap. There are two connected groups and 2 × 2 = 4 assignments.

## Time and space

Time O(n log n) for sorting, plus O(n) scanning. Sorting space depends on the language implementation.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
