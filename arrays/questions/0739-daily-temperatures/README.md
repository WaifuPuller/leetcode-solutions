# Daily Temperatures

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0739-daily-temperatures/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/daily-temperatures/)

## The task

For each day's temperature, return how many days pass until a strictly warmer temperature. Return zero for a day with no warmer future day.

## Concepts from scratch

A stack holds items in last-in-first-out order. Keep indices of days still waiting for warmth, with temperatures decreasing from the bottom to the top.

## Approach

Scan days from left to right. While today's temperature is warmer than the day on top of the stack, pop that day and record the distance. Push today's index.

## Worked example

For [73,74,75,71,69,72], day 1 resolves day 0 in one day. Day 5 resolves days 4 and 3 in one and two days. The result is [1,1,0,2,1,0].

## Why it works

Unresolved days remain on the stack. The first warmer day encountered after one of them is its nearest warmer day, and popping records that distance exactly once.

## Complexity

O(n) time because each index is pushed and popped at most once. O(n) extra space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
