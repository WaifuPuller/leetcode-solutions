# Find Pivot Index

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0724-find-pivot-index/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-pivot-index/)

## The task

Find the first position where the sum of numbers to its left equals the sum of numbers to its right. Return -1 if none exists.

## Concepts from scratch

A sum adds numbers together. The pivot's own value belongs to neither side. Knowing the total lets us calculate the right sum from the left sum.

## Approach

Calculate the total. Scan from left to right while keeping the left sum. The right sum is total minus left sum minus the current value. Return the first matching index.

## Worked example

For [1,7,3,6,5,6], total is 28. At index 3 the left sum is 11 and right sum is 11, so return 3.

## Why it works

Before each position, the running sum contains exactly the values to its left. Subtracting those and the current value from the total leaves the right sum.

## Complexity

Time O(n), extra space O(1).

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
