# 2511. Maximum Enemy Forts That Can Be Captured

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-enemy-forts-that-can-be-captured/)

## What the problem asks

The array marks your forts with 1, enemy forts with 0, and empty positions with -1. Move from one of your forts through enemy forts to an empty position. Find the largest number of enemy forts captured.

## Step-by-step solution

1. Scan for positions that are not enemy forts. These are either your forts or empty positions.
2. Remember the previous such position. Every position between it and the current one is an enemy fort.
3. If the two endpoints are different types, a move can capture all the forts between them.
4. Track the largest gap minus one. Return zero if no valid pair exists.

## Worked example

For [1,0,0,-1,0,0,0,0,1], the left pair captures 2 and the right pair captures 4. The answer is 4.

## Time and space

Time O(n) and extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
