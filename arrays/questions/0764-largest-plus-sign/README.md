# 764. Largest Plus Sign

[Open on LeetCode](https://leetcode.com/problems/largest-plus-sign/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Find the largest plus sign centered on a non-mine cell in an n by n grid. Its order is the arm length including the center.

## Concepts from the beginning

For each cell, compute consecutive available cells in all four directions. The minimum is the largest order at that cell.

## Step by step

1. Initialize available cells and mark mines zero.
2. Sweep each row and column in both directions.
3. Update each cell with the minimum directional run length.
4. Return the largest resulting value.

## Walk through an example

A clear 3 by 3 grid has a plus sign of order 2 at its center.

## Cost and implementation details

O(n²) time and O(n²) space.

A mine resets the directional run to zero.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0764.Largest%20Plus%20Sign/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
