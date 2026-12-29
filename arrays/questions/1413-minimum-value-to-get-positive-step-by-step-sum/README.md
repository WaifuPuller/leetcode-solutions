# 1413. Minimum Value to Get Positive Step by Step Sum

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-value-to-get-positive-step-by-step-sum/)

## What the problem asks

Start with a positive value and add each number in order. Every running total must be at least 1. Find the smallest starting value that works.

## Step-by-step solution

1. Compute the running sums without the starting value.
2. Track the lowest running sum, including zero before the first number.
3. The starting value must offset that lowest sum to reach at least 1.
4. Return 1 minus the lowest sum.

## Worked example

For [-3,2,-3,4,2], running sums are -3,-1,-4,0,2. The lowest is -4, so start at 5. The running totals then stay at least 1.

## Time and space

Time is O(n) and extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
