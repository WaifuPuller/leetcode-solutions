# Find the Highest Altitude

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/1732-find-the-highest-altitude/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-the-highest-altitude/)

## The task

A journey begins at altitude zero. Each number gives the change in altitude between consecutive points. Find the highest altitude reached, including the start.

## Concepts from scratch

A prefix sum adds all changes seen so far. A positive change moves up and a negative change moves down.

## Approach

Start at zero. Add each change to the current altitude and keep the largest altitude seen.

## Worked example

For [-5,1,5,0,-7], the altitudes are 0, -5, -4, 1, 1, -6. The highest is 1.

## Why it works

The running sum equals the altitude at each point. Comparing every point includes the maximum.

## Complexity

Time O(n), extra space O(1).

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
