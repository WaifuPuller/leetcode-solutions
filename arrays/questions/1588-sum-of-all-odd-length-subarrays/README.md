# 1588. Sum of All Odd Length Subarrays

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-all-odd-length-subarrays/)

## What the problem asks

A subarray is a contiguous part of an array. Add the sums of every subarray whose length is odd.

## Step-by-step solution

1. Choose each possible starting position.
2. Extend the end one position at a time, keeping a running sum.
3. The length is end-start+1. It is odd when end-start is even.
4. Add the running sum for each odd-length subarray to the total and return it.

## Worked example

For [1,2,3], the odd-length subarrays are [1], [2], [3], and [1,2,3]. Their sums are 1, 2, 3, and 6, giving 12.

## Time and space

O(n²) time for all start and end pairs and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
