# N-th Tribonacci Number

[Open on LeetCode](https://leetcode.com/problems/n-th-tribonacci-number/)

## The task

Return T(n), where T(0)=0, T(1)=1, T(2)=1, and each later number is the sum of the previous three.

## Concepts from scratch

A recurrence defines a value using earlier values. We only need the last three numbers to calculate the next one.

## Approach

Handle the first three numbers directly. Keep three variables for consecutive values, then repeatedly shift them forward until the requested index is reached.

## Worked example

Starting with 0,1,1, the next number is 2. The next is 1+1+2 = 4, so T(4) is 4.

## Why it works

Before each iteration the three variables hold consecutive Tribonacci numbers. Adding them computes the next number and shifting preserves that property.

## Complexity

O(n) time and O(1) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
