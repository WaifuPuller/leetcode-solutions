# Rotting Oranges

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0994-rotting-oranges/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/rotting-oranges/)

## The task

Each minute, rotten oranges rot adjacent fresh oranges. Return the time until no fresh oranges remain, or -1 if some cannot rot.

## Concepts from scratch

Start breadth-first search from all initially rotten oranges at once. Each queue level represents one minute.

## Approach

Count fresh oranges and queue all rotten ones. Process one level at a time, rotting adjacent fresh oranges and decreasing the count. Return elapsed minutes if all rotted.

## Worked example

For [[2,1,1],[1,1,0],[0,1,1]], the rot spreads for four minutes.

## Why it works

Every orange is reached at the earliest possible minute because the queue processes all sources together by distance.

## Complexity

O(mn) time and O(mn) space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
