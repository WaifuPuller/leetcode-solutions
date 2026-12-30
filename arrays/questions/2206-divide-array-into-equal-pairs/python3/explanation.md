# Divide Array Into Equal Pairs in Python3

## Understanding the task

Decide whether every element can be paired with an equal element, using each element exactly once.

## Code walkthrough

1. Each value must occur an even number of times to form complete pairs.
2. Track whether each value has appeared an odd number of times. Toggle its flag for each occurrence.
3. If any odd flag remains, return false. Otherwise return true.

## Language notes

The set contains only values with an odd count. Removing a value pairs its latest occurrence.

## Worked example

For [3,2,3,2,2,2], 3 appears twice and 2 appears four times. Both counts are even, so return true.

## Time and space

The input is scanned once. The fixed value range 1 to 500 allows O(1) bounded space in the array-based versions; the set stores at most 500 values.

[Accepted on LeetCode](https://leetcode.com/problems/divide-array-into-equal-pairs/submissions/2227858004/).
