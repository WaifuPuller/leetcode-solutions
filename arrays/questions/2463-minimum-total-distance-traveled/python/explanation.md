# Minimum Total Distance Traveled in Python

## Understanding the task

Robots must reach factories with limited repair capacity. Each robot uses one repair slot. Find the smallest sum of distances traveled along the number line.

## Code walkthrough

1. Sort robots and factory positions. Crossing assignments can be uncrossed without increasing total distance.
2. Treat each available repair place as a slot at its factory position.
3. Let dp[i] be the minimum cost to repair the first i robots using slots processed so far. Start with dp[0] = 0 and other entries very large.
4. For each slot, either skip it or assign it to robot i-1. Update i in descending order so a slot is used at most once.
5. Return dp for all robots.

## Language notes

The generator builds a position for each available slot. Descending range updates protect the previous state.

## Worked example

For robots [0,4,6] and factories [[2,2],[6,2]], assign 0 and 4 to position 2, and 6 to position 6. The total is 2 + 2 + 0 = 4.

## Time and space

For R robots and S slots, the dynamic programming takes O(R × S) time and O(R) DP space. Sorting adds time; Python also stores the S slots.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-total-distance-traveled/submissions/2228337180/).
