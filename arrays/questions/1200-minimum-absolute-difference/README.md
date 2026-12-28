# 1200. Minimum Absolute Difference

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-absolute-difference/)

## What the problem asks

Given an array of distinct integers, return every pair whose absolute difference is the smallest among all pairs. Put the smaller number first in each pair and sort the answer by the first number.

## How to solve it

1. Sort the numbers from smallest to largest. The closest two values must be neighbors in sorted order.
2. Walk through neighboring values and subtract the left value from the right value. The difference is nonnegative.
3. When a smaller difference appears, discard the old pairs and remember the new minimum.
4. When the difference equals the minimum, append the neighboring pair. The sorted scan naturally puts pairs in the required order.

## Walkthrough

For [4,2,1,3], sorting gives [1,2,3,4]. Each neighboring difference is 1, so the result is [[1,2],[2,3],[3,4]].

## Complexity

Sorting takes O(n log n) time and the scan takes O(n). Sorting may use additional memory depending on the language. The returned pairs can occupy O(n) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
