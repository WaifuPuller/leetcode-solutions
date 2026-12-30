# Maximum Number of Integers to Choose From a Range I in Python3

## Understanding the task

Choose distinct integers from 1 through n, excluding banned values, so their sum is at most maxSum. Return the largest possible number of chosen integers.

## Code walkthrough

1. Put banned values into a set for quick membership checks.
2. Visit integers from smallest to largest, skipping banned ones.
3. Add each allowed value if it fits the remaining budget. If it does not fit, stop because every later value is larger.
4. Return the number added. Choosing the smallest available values minimizes the sum for any fixed count.

## Language notes

range(1, n + 1) includes n because its upper bound is exclusive.

## Worked example

With banned = [1,6,5], n = 5 and maxSum = 6, choose 2 and 3. Adding 4 would exceed 6, so the answer is 2.

## Time and space

Time O(n + b) on average, space O(b), where b is the number of banned values.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-integers-to-choose-from-a-range-i/submissions/2228410179/).
