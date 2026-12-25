# Maximum Average Subarray I

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0643-maximum-average-subarray-i/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/maximum-average-subarray-i/)

## The task

Find the largest average of any consecutive group of exactly k numbers.

## Concepts from scratch

A subarray is a consecutive part of an array. An average is the sum divided by the number of values. A sliding window is a group whose start and end move together.

## Approach

Sum the first k values. Move the window one position at a time by adding the entering value and subtracting the leaving value. Remember the largest sum and divide it by k.

## Worked example

For [1,12,-5,-6,50,3] and k = 4, the sums are 2, 51 and 42. The largest is 51, so the answer is 12.75.

## Why it works

Every length-k window is visited once. All windows have the same divisor, so the largest sum gives the largest average.

## Complexity

Time O(n). The Python implementation creates an O(k) slice. Java and C++ use O(1) extra space. Python 2 also materializes range values, which can use O(n) space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
