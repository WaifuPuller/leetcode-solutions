# 2540. Minimum Common Value

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-common-value/)

## What the problem asks

Given two sorted integer arrays, return the smallest number appearing in both. Return -1 if they have no common number.

## Step-by-step solution

1. Start one index at the beginning of each array. An index is a position in the array, starting at zero.
2. Compare the two numbers. If equal, return that number. Because both arrays are sorted, this is the smallest common number.
3. Otherwise move the index pointing to the smaller number forward. That number cannot match the current or any later number in the other array.
4. If either index reaches the end, return -1.

## Worked example

For [1,2,3] and [2,4], compare 1 and 2. Move the first index to 2. Both values are now 2, so return 2.

## Time and space

Time O(n + m), where n and m are the array lengths. Extra space O(1), because only two indices are stored.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
