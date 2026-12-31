# 2789. Largest Element in an Array after Merge Operations

[Open the problem on LeetCode](https://leetcode.com/problems/largest-element-in-an-array-after-merge-operations/)

## What the problem asks

You may merge adjacent values by adding the left value into the right when the left is no larger. Find the largest value obtainable.

## Step-by-step solution

1. Start with the last number as the current merged value.
2. Scan from right to left. If the next number on the left is at most the current value, merge it into the current value.
3. Otherwise the current value cannot absorb that number. Start a new group with the left number.
4. Every new group is at least as large as the previous one, so the final value is the maximum.

## Worked example

For `[5,3,3]`, merge the last two 3s into 6, then merge 5 into 6. The result is 11.

## Time and space

O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
