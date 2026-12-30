# 2554. Maximum Number of Integers to Choose From a Range I

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-number-of-integers-to-choose-from-a-range-i/)

## What the problem asks

Choose distinct integers from 1 through n, excluding banned values, so their sum is at most maxSum. Return the largest possible number of chosen integers.

## Step-by-step solution

1. Put banned values into a set for quick membership checks.
2. Visit integers from smallest to largest, skipping banned ones.
3. Add each allowed value if it fits the remaining budget. If it does not fit, stop because every later value is larger.
4. Return the number added. Choosing the smallest available values minimizes the sum for any fixed count.

## Worked example

With banned = [1,6,5], n = 5 and maxSum = 6, choose 2 and 3. Adding 4 would exceed 6, so the answer is 2.

## Time and space

Time O(n + b) on average, space O(b), where b is the number of banned values.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
