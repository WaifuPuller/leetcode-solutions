# Find the Difference of Two Arrays

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/2215-find-the-difference-of-two-arrays/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-the-difference-of-two-arrays/)

## The task

Given two arrays, return two lists. The first contains distinct values found only in the first array, and the second contains distinct values found only in the second.

## Concepts from scratch

A set stores each value once. Checking membership in a hash set is usually constant time. Set subtraction keeps values in one set that are absent from another.

## Approach

Convert both arrays to sets. Subtract the second set from the first, then reverse the subtraction. Convert both results to lists.

## Worked example

For [1,2,2,3] and [2,4,6], the sets are {1,2,3} and {2,4,6}. Removing shared values gives [1,3] and [4,6] in any order.

## Why it works

A value survives subtraction exactly when it appears in the first set and does not appear in the second. Sets eliminate duplicates.

## Complexity

Expected O(n + m) time and O(n + m) extra space for the sets.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
