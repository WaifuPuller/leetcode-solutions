# Minimum Number of Arrows to Burst Balloons

[Open on LeetCode](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/)

## The task

Each balloon covers a closed horizontal interval. An arrow fired at x bursts all balloons whose intervals contain x. Return the fewest arrows needed.

## Concepts from scratch

Closed intervals include both endpoints. Sorting by right endpoint lets an arrow at the earliest end hit as many upcoming overlapping balloons as possible.

## Approach

Sort balloons by right endpoint. Fire an arrow at the first end. For each later balloon, fire another arrow only when its start is greater than the current arrow position.

## Worked example

For [[1,6],[2,8],[7,12],[10,16]], fire at 6 to hit the first two. The next start is 7, so fire at 12 to hit the last two. The answer is 2.

## Why it works

The earliest-ending balloon must be hit. Moving its arrow to its right endpoint still hits every later-ending balloon that the original arrow hit. The same argument applies to the remaining balloons.

## Complexity

O(n log n) time for sorting and up to O(n) sorting space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
