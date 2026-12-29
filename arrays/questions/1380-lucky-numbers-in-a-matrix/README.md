# 1380. Lucky Numbers in a Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/lucky-numbers-in-a-matrix/)

## What the problem asks

Find values that are the smallest in their row and the largest in their column.

## Step-by-step solution

1. Find the minimum value of each row.
2. Find the maximum value of each column.
3. Check each cell against its row minimum and its own column maximum. A cell matching both is lucky.
4. Return the lucky values in a list.

## Worked example

For [[3,7,8],[9,11,13],[15,16,17]], row minima are 3,9,15. Column maxima are 15,16,17. Only 15 is in both, so return [15].

## Time and space

For r rows and c columns, time is O(rc). The column maxima need O(c) space. Python's zip also creates column tuples using O(rc) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
