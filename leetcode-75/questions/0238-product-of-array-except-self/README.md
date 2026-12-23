# Product of Array Except Self

[Open on LeetCode](https://leetcode.com/problems/product-of-array-except-self/)

## The task

For each position in an array of numbers, multiply all the other numbers. Return the products in the same order without using division.

## Concepts from scratch

A product is the result of multiplication. A prefix is the part before a position, and a suffix is the part after it. The product of no numbers is 1, because multiplying by 1 changes nothing.

## Approach

First store the product of all numbers to the left of each position. Then scan backward, keeping the product of numbers to the right. Multiply the stored left product by the right product at each position.

## Worked example

For [1, 2, 3, 4], the left products are [1, 1, 2, 6]. Scanning backward, right products are 1, 4, 12, 24. Multiplying at matching positions gives [24, 12, 8, 6].

## Why it works

Every number except the current one appears exactly once in either its left or right product. Zeros work naturally because the method never divides.

## Complexity

Two scans take O(n) time. The output uses O(n) space and the scans use O(1) additional space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
