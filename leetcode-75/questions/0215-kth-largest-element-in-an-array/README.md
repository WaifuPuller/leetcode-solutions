# Kth Largest Element in an Array

[Open on LeetCode](https://leetcode.com/problems/kth-largest-element-in-an-array/)

## The task

Given an array of integers and k, return the kth largest value, counting duplicates separately.

## Concepts from scratch

An array is a list of values. Sorting places them in order. An index counts from zero, so the last element has index length minus one.

## Approach

Sort the numbers in ascending order. The largest is at the last position, so count k positions backward to find the answer.

## Worked example

For [3,2,1,5,6,4] and k = 2, sorting gives [1,2,3,4,5,6]. Index 6 - 2 = 4 contains 5.

## Why it works

After sorting, exactly k positions remain from index length minus k through the end. The first of those positions is the kth largest.

## Complexity

O(n log n) time for sorting. Extra space depends on the language's sorting implementation.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
