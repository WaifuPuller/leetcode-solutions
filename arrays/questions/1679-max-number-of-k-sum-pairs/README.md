# Max Number of K-Sum Pairs

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/1679-max-number-of-k-sum-pairs/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/max-number-of-k-sum-pairs/)

## The task

Remove pairs of numbers that add up to k. Each number can be used once. Return the maximum number of pairs you can remove.

## Concepts from scratch

A hash map stores a count under a key. The complement of a number x is k minus x, the value needed to make a pair. A count of zero means no unused copy is available.

## Approach

Scan the numbers. If an unused complement is stored, use one copy and count a pair. Otherwise store the current number as unused.

## Worked example

For [1,2,3,4] and k = 5, store 1 and 2. The 3 matches 2, then 4 matches 1. Two pairs are formed.

## Why it works

A number can only pair with its complement. Matching an available complement immediately uses two numbers that cannot help each other in a different pair.

## Complexity

With average constant-time hash map operations, time is O(n) and extra space is O(n).

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
