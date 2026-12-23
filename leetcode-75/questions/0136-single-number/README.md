# Single Number

[Open on LeetCode](https://leetcode.com/problems/single-number/)

## The task

Every number in an array appears twice except one number, which appears once. Find that single number using linear time and constant extra space.

## Concepts from scratch

Bitwise XOR compares corresponding bits. A bit XOR itself is zero, and a bit XOR zero stays unchanged. XOR is written as ^ in these languages.

## Approach

Start with zero and XOR every number into the result. Equal pairs cancel, leaving the number that appears once.

## Worked example

For [4,1,2,1,2], the two 1s cancel and the two 2s cancel. The remaining value is 4.

## Why it works

XOR can be reordered without changing the result. Each pair becomes zero, and XOR with zero preserves the unique number.

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
