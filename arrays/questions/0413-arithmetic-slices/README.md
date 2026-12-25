# 413. Arithmetic Slices

[Open on LeetCode](https://leetcode.com/problems/arithmetic-slices/)

## The problem

Count contiguous arithmetic slices of length at least three.

## Concepts from the beginning

An arithmetic slice has a constant difference between neighboring values. Track how many valid slices end at each position.

## Step by step

1. Scan neighboring pairs and compute their difference.
2. If the difference matches the previous difference, extend the run and increase the number of slices ending here.
3. Otherwise reset that ending count to zero.
4. Add the ending count to the total.

## Walk through an example

For [1,2,3,4], the slices [1,2,3], [2,3,4] and [1,2,3,4] give 3.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

A run of four equal differences creates multiple overlapping slices.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices/submissions/2224619949/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices/submissions/2224620046/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices/submissions/2224620135/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices/submissions/2224620233/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0413.Arithmetic%20Slices/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
