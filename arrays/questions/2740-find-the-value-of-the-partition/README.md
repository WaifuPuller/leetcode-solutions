# 2740. Find the Value of the Partition

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-value-of-the-partition/)

## What the problem asks

undefined

## Step-by-step solution

The partition value is the smallest absolute difference between a number in each of two nonempty groups.,Sort a copy of the numbers. The closest pair must be adjacent in sorted order.,Find the smallest difference between neighbors. Put one member of that pair in each group and distribute the remaining numbers arbitrarily.,Return the smallest difference.

## Worked example

For [1,3,2,4], sorting gives [1,2,3,4]. Each adjacent difference is 1, so the minimum possible partition value is 1.

## Time and space

Sorting takes O(n log n) time. The copied array uses O(n) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
