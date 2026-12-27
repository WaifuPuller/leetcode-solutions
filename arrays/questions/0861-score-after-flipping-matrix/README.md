# 861. Score After Flipping Matrix

[Open on LeetCode](https://leetcode.com/problems/score-after-flipping-matrix/)

## The problem

A binary grid contains only zeros and ones. Each row is a binary number with its most significant bit on the left. You may flip any entire row or column. Find the maximum possible sum of the row numbers.

## Start with the basics

In binary, each position is worth twice the position to its right. The rightmost bit is worth 1. Flipping changes 0 to 1 and 1 to 0. A leading 1 is worth more than all the bits after it combined.

## Algorithm

First imagine flipping every row whose first bit is zero. Now every row starts with 1. For each remaining column, count the ones after those imaginary flips. Choose the greater of the number of ones and zeros, then multiply by that column's bit value.

## Example

For [[0,0,1],[1,1,1]], flip the first row to get [1,1,0]. The second row stays [1,1,1]. The last column has one 1 either way, so the total is 6 + 7 = 13.

## Cost

For r rows and c columns, the code examines each cell once, using O(r × c) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/score-after-flipping-matrix/submissions/2225721547/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/score-after-flipping-matrix/submissions/2225720594/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/score-after-flipping-matrix/submissions/2225720910/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/score-after-flipping-matrix/submissions/2225721202/)
