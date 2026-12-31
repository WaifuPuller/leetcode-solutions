# 2742. Painting the Walls

[Open the problem on LeetCode](https://leetcode.com/problems/painting-the-walls/)

## What the problem asks

undefined

## Step-by-step solution

Paying for wall i paints that wall and lets the free painter paint time[i] other walls. Thus each paid choice covers time[i]+1 walls.,Let dp[need] be the minimum cost to cover at least need walls using the paid choices processed so far. Start with dp[0]=0 and all other entries unreachable.,For each wall, either skip paying or pay its cost and cover up to time[i]+1 of the needed walls.,Update need in descending order so each paid wall is used at most once. Return dp[n].

## Worked example

For cost=[1,2,3,2] and time=[1,2,3,2], paying for wall 0 covers 2 walls and paying for wall 2 covers 4. Together they cover all 4 walls for cost 4. Paying for wall 2 alone covers all 4 for cost 3, which is optimal.

## Time and space

Time O(n²) for n choices and n possible needs. Extra space O(n) for the dynamic programming array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
