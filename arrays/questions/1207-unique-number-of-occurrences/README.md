# Unique Number of Occurrences

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/1207-unique-number-of-occurrences/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/unique-number-of-occurrences/)

## The task

Decide whether every distinct number occurs a different number of times.

## Concepts from scratch

A frequency map associates a number with its count. A set can tell whether a count has appeared before.

## Approach

Count each number, then compare the number of distinct counts with the number of distinct numbers.

## Worked example

For [1,2,2,1,1,3], counts are 3, 2 and 1. All three differ, so return true.

## Why it works

If any two counts match, putting counts in a set reduces their number. Equal sizes mean no counts were repeated.

## Complexity

Expected O(n) time and O(n) space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
