# 807. Max Increase to Keep City Skyline

[Open on LeetCode](https://leetcode.com/problems/max-increase-to-keep-city-skyline/)

## The problem

Maximize the total height increase of a grid while preserving its row and column skylines.

## Concepts from the beginning

A cell can rise no higher than the smaller of its row maximum and column maximum.

## Step by step

1. Compute each row maximum and each column maximum.
2. For each cell, subtract its current height from the smaller maximum.
3. Sum all allowed increases.

## Walk through an example

In a 2 by 2 grid of [[3,0],[0,3]], each zero can rise to 3, for total 6.

## Cost and implementation details

O(rows × columns) time and O(rows + columns) auxiliary space.

The minimum bound preserves both skylines.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/max-increase-to-keep-city-skyline/submissions/2225651763/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/max-increase-to-keep-city-skyline/submissions/2225651446/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/max-increase-to-keep-city-skyline/submissions/2225651075/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/max-increase-to-keep-city-skyline/submissions/2225650646/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0807.Max%20Increase%20to%20Keep%20City%20Skyline/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
