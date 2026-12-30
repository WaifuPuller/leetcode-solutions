# 2419. Longest Subarray With Maximum Bitwise AND

[Open the problem on LeetCode](https://leetcode.com/problems/longest-subarray-with-maximum-bitwise-and/)

## What the problem asks

Find the longest contiguous run whose bitwise AND is as large as possible. Bitwise AND keeps a bit only when it is set in every number.

## Step-by-step solution

1. Find the largest number in the array. A single occurrence already achieves that AND.
2. An AND cannot exceed any participating number, so only copies of the largest number can form a qualifying run.
3. Count consecutive occurrences of the largest number, resetting the count at other values. Track the best count.

## Worked example

For [1,2,3,3,2,2], the maximum is 3. The consecutive pair [3,3] gives AND 3 and length 2.

## Time and space

O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
