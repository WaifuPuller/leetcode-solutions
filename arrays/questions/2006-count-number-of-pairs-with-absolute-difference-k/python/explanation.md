# Count Number of Pairs With Absolute Difference K in Python

## Understanding the task

Count pairs of indices i < j whose values differ by exactly k in absolute value.

## Code walkthrough

1. Start a counter at zero.
2. Choose the first index i, then consider every later index j.
3. Compute the absolute difference of the two values. Increase the counter when it equals k.
4. Return the count. Starting j after i prevents counting a pair twice.

## Language notes

range starts j at i+1 so the indices are distinct.

## Worked example

For nums=[1,2,2,1], k=1, the index pairs (0,1), (0,2), (1,3) and (2,3) qualify. Return 4.

## Time and space

O(n²) time for all index pairs. Java and C++ use O(1) extra space. Python 2 range can allocate O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/count-number-of-pairs-with-absolute-difference-k/submissions/2227650997/).
