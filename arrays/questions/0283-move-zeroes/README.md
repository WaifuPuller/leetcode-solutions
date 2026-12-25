# Move Zeroes

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0283-move-zeroes/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/move-zeroes/)

## The task

Move all zero values to the end of the array while keeping nonzero values in their original order. Change the input array in place.

## Concepts from scratch

An array holds values at numbered positions. A nonzero value is any number other than 0. A write pointer tells us where to put the next nonzero value.

## Approach

Scan from left to right. Copy each nonzero value to the next write position. Fill the remaining positions with zero.

## Worked example

For [0,1,0,3,12], copy 1, 3 and 12 into the first three positions. Fill the last two with zero. The result is [1,3,12,0,0].

## Why it works

Nonzero values are copied in the order encountered. All remaining positions must hold zero.

## Complexity

Time O(n) for the scan and fill. Extra space O(1).

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
