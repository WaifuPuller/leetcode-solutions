# 2596. Check Knight Tour Configuration

[Open the problem on LeetCode](https://leetcode.com/problems/check-knight-tour-configuration/)

## What the problem asks

A square grid contains the visit order of a knight. Check whether it starts at the top-left and every consecutive pair is a valid knight move.

## Step-by-step solution

1. Check that the top-left cell contains 0.
2. Record the row and column of each visit number.
3. For every consecutive pair, calculate the absolute row and column differences. A knight moves 1 in one direction and 2 in the other.
4. Return false for any invalid move, otherwise true.

## Worked example

A move from (0,0) to (1,2) is valid because the differences are 1 and 2. A move to (1,1) is invalid.

## Time and space

Time O(n²), space O(n²) for the positions.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
