# 1292. Maximum Side Length of a Square with Sum Less than or Equal to Threshold

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-side-length-of-a-square-with-sum-less-than-or-equal-to-threshold/)

## What the problem asks

Find the largest square in a matrix of nonnegative numbers whose entries add up to at most the threshold. Return its side length, or zero if no cell qualifies.

## How to solve it

1. Build a prefix sum table with an extra zero row and column. Each entry stores the sum of the rectangle above and to its left.
2. To find a square sum, subtract the two unwanted strips from the bottom-right prefix and add back the overlapping corner.
3. Write a helper that checks every possible position for a given side length and returns true if any square qualifies.
4. Binary search the side length. If a side works, try larger sizes. Otherwise try smaller sizes. Nonnegative entries guarantee a smaller square inside a valid square also works.

## Walkthrough

For [[1,1,3],[1,1,2],[3,2,1]] with threshold 4, the top-left 2 by 2 square sums to 4. No 3 by 3 square qualifies, so return 2.

## Complexity

For m rows and n columns, time is O(mn log(min(m,n) + 1)) and extra space is O(mn).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
