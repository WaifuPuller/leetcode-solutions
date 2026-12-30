# 2463. Minimum Total Distance Traveled

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-total-distance-traveled/)

## What the problem asks

Robots must reach factories with limited repair capacity. Each robot uses one repair slot. Find the smallest sum of distances traveled along the number line.

## Step-by-step solution

1. Sort robots and factory positions. Crossing assignments can be uncrossed without increasing total distance.
2. Treat each available repair place as a slot at its factory position.
3. Let dp[i] be the minimum cost to repair the first i robots using slots processed so far. Start with dp[0] = 0 and other entries very large.
4. For each slot, either skip it or assign it to robot i-1. Update i in descending order so a slot is used at most once.
5. Return dp for all robots.

## Worked example

For robots [0,4,6] and factories [[2,2],[6,2]], assign 0 and 4 to position 2, and 6 to position 6. The total is 2 + 2 + 0 = 4.

## Time and space

For R robots and S slots, the dynamic programming takes O(R × S) time and O(R) DP space. Sorting adds time; Python also stores the S slots.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
