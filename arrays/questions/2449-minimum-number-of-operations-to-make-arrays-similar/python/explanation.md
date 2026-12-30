# Minimum Number of Operations to Make Arrays Similar in Python

## Understanding the task

Each operation adds 2 to one number and subtracts 2 from another. Rearrange freely when comparing the final values with target. Find the minimum operations.

## Code walkthrough

1. Adding or subtracting 2 preserves whether a number is odd or even. Match values only within the same parity.
2. Sort the odd values in each array and match them in order. Do the same for even values. Sorted matching avoids unnecessary movement.
3. Add the excess where a source value exceeds its match. Each operation removes 2 from one excess value and supplies 2 to a deficient value.
4. Divide the total excess by 2.

## Language notes

The sorting key groups numbers by parity first and orders them by value within each group.

## Worked example

For nums=[8,12,6] and target=[2,14,10], sorted matching gives [6,8,12] against [2,10,14]. The excess is 4, requiring 2 operations.

## Time and space

O(n log n) time for sorting and O(n) extra space for sorted copies. The accumulated excess may need 64 bits.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-operations-to-make-arrays-similar/submissions/2228314672/).
