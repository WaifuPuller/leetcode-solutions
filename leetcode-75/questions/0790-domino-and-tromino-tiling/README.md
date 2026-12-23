# Domino and Tromino Tiling

[Open on LeetCode](https://leetcode.com/problems/domino-and-tromino-tiling/)

## The task

Count the ways to tile a 2 by n board using 2-cell dominoes and L-shaped 3-cell trominoes. Return the count modulo 1,000,000,007.

## Concepts from scratch

Let f(n) count full tilings. A useful recurrence is f(n)=2f(n-1)+f(n-3) for n at least 3. It follows from also counting tilings with one corner cell missing, which can be extended by one column.

## Approach

Start with f(0)=1, f(1)=1 and f(2)=2. Calculate successive values using the recurrence, keeping only the previous three counts. Take the remainder after each addition.

## Worked example

For n=3, f(3)=2×f(2)+f(0)=2×2+1=5. For n=4, f(4)=2×5+1=11.

## Why it works

A full board can end with a vertical domino, two horizontal dominoes, or a pair of L shapes separated by a run of horizontal dominoes. Counting the two mirrored gap states gives the recurrence f(n)=2f(n-1)+f(n-3).

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
