# 2672. Number of Adjacent Elements With the Same Color

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-adjacent-elements-with-the-same-color/)

## What the problem asks

Start with n uncolored positions. Each query sets one position to a positive color. After each query, report how many neighboring pairs share a nonzero color.

## Step-by-step solution

1. Keep the current colors and a running count of matching adjacent pairs.
2. Before changing a position, subtract any matching pairs it forms with its left and right neighbors. An uncolored position contributes no pairs.
3. Set the new color, then add a pair for each neighbor with that color.
4. Append the updated count. Only pairs touching the changed position can be affected.

## Worked example

With n = 4 and queries [[0,2],[1,2],[3,1],[1,1],[2,1]], the counts are [0,1,1,0,2]. The last update creates matching pairs on both sides of index 2.

## Time and space

For q queries, time O(n + q). Auxiliary space O(n), plus O(q) for the answer.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
