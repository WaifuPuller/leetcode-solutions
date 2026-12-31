# 2770. Maximum Number of Jumps to Reach the Last Index

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-number-of-jumps-to-reach-the-last-index/)

## What the problem asks

undefined

## Step-by-step solution

Let dp[i] be the largest number of jumps needed to reach index i. Use -1 for an unreachable index.,Start at index 0 with zero jumps. Process indices from left to right, skipping unreachable ones.,For every later index j, check whether the absolute difference of values is at most target.,If the jump is valid, update dp[j] with the larger of its current value and dp[i]+1. Return the final entry.

## Worked example

For nums=[1,3,6,4,1] and target=2, one route is 0 to 1 to 3. The last index is unreachable, so the answer is -1.

## Time and space

Time O(n²) for all index pairs. Extra space O(n) for the dynamic programming array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
