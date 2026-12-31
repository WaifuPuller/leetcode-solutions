# 2717. Semi-Ordered Permutation

[Open the problem on LeetCode](https://leetcode.com/problems/semi-ordered-permutation/)

## What the problem asks

undefined

## Step-by-step solution

The permutation contains every number from 1 through n once. We want 1 at index 0 and n at index n-1.,Find the current indices of 1 and n. Each adjacent swap moves one of them by one position.,Moving 1 left costs its index. Moving n right costs n-1 minus its index.,If 1 starts to the right of n, their paths cross. The swap between them moves both into the correct direction, so subtract one from the total.

## Worked example

For [2,4,1,3], 1 is at index 2 and 4 is at index 1. The two distances are 2 and 2. They cross, so the answer is 2 + 2 - 1 = 3.

## Time and space

Time O(n) to locate both values. Extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
