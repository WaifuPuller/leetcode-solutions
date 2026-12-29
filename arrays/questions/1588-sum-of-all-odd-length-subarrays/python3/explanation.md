# Sum of All Odd Length Subarrays in Python3

## Understanding the task

A subarray is a contiguous part of an array. Add the sums of every subarray whose length is odd.

## Code walkthrough

1. Choose each possible starting position.
2. Extend the end one position at a time, keeping a running sum.
3. The length is end-start+1. It is odd when end-start is even.
4. Add the running sum for each odd-length subarray to the total and return it.

## Language notes

% gives the remainder. A remainder of zero means end-start is even.

## Worked example

For [1,2,3], the odd-length subarrays are [1], [2], [3], and [1,2,3]. Their sums are 1, 2, 3, and 6, giving 12.

## Time and space

O(n²) time for all start and end pairs and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/sum-of-all-odd-length-subarrays/submissions/2227607936/).
