# Koko Eating Bananas

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0875-koko-eating-bananas/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/koko-eating-bananas/)

## The task

Koko eats from one banana pile per hour at speed k. Find the smallest integer speed that lets her finish all piles within h hours.

## Concepts from scratch

At speed k, a pile of size p takes ceiling(p / k) hours. Faster speeds never increase total hours, so the answer can be found by binary search over speeds.

## Approach

Search from 1 to the largest pile. For each middle speed, sum the hours for every pile. If it fits, keep that speed and smaller ones. Otherwise search higher.

## Worked example

For piles [3,6,7,11] and h = 8, speed 4 takes 1+2+2+3 = 8 hours. Speed 3 takes 1+2+3+4 = 10 hours, so the minimum is 4.

## Why it works

Feasibility is monotonic with speed. The upper bound is feasible because each pile then takes one hour. Binary search keeps the smallest feasible speed in the range.

## Complexity

O(n log M) time for maximum pile size M and O(1) extra space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
