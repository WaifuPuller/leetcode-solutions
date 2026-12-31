# 2790. Maximum Number of Groups With Increasing Length

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-number-of-groups-with-increasing-length/)

## What the problem asks

Each number i can appear at most usageLimits[i] times across all groups. A group cannot repeat a number, and each successive group must be longer. Find the maximum number of groups.

## Step-by-step solution

1. Sort the usage limits from smallest to largest. Processing small capacities first lets later numbers fill the larger groups.
2. Keep the total capacity seen and the number of groups built.
3. To grow from g groups to g + 1, groups of lengths 1 through g + 1 need (g + 1)(g + 2)/2 slots in total. If capacity reaches this threshold, add one group.
4. Each newly processed number can appear once in each group, so the group count can grow by at most one per number. The sorted greedy process allows unused capacity to carry forward.

## Worked example

For limits `[1,2,5]`, the running totals are 1, 3 and 8. The thresholds for 1, 2 and 3 groups are 1, 3 and 6, so the answer is 3. Groups `[2]`, `[1,2]`, `[0,1,2]` fit the limits.

## Time and space

Sorting takes O(n log n) time and the scan takes O(n). Extra space depends on the sorting implementation. Python's sorted creates an O(n) copy.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
