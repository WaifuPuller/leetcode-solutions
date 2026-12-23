# Minimum Flips to Make a OR b Equal to c

[Open on LeetCode](https://leetcode.com/problems/minimum-flips-to-make-a-or-b-equal-to-c/)

## The task

Given positive integers a, b, and c, find the fewest individual bits in a and b that must be flipped so their bitwise OR equals c.

## Concepts from scratch

OR produces 1 when either input bit is 1. A flip changes one bit from 0 to 1 or from 1 to 0. Each bit position can be handled independently.

## Approach

Inspect each bit. If c has a 1, flip one bit only when both a and b have 0. If c has a 0, flip each 1 in a and b to 0. Sum these changes.

## Worked example

For a=2 (010), b=6 (110), c=5 (101), the low bit needs one flip, the middle bit needs two, and the high bit needs none. The answer is 3.

## Why it works

When the desired bit is zero, both input bits must be zero. When it is one, at least one input bit must be one. The stated number of flips is the minimum for each independent position.

## Complexity

O(1) time and space for the fixed 31 bit positions used here.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
