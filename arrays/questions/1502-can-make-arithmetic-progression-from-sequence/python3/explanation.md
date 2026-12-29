# Can Make Arithmetic Progression From Sequence in Python3

## Understanding the task

Decide whether the numbers can be rearranged so the difference between each neighboring pair is constant.

## Code walkthrough

1. Sort the numbers in ascending order. An arithmetic progression can be read in ascending order with a nonnegative difference.
2. Find the difference between the first two numbers.
3. Compare each later neighboring difference with the first one. Return false if any differ.
4. Return true if every difference matches.

## Language notes

Python 3 compares neighboring values with zero-based indices.

## Worked example

For [3,5,1], sorting gives [1,3,5]. Both differences are 2, so return true.

## Time and space

Sorting takes O(n log n) time. The scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort the input in place.

[Accepted on LeetCode](https://leetcode.com/problems/can-make-arithmetic-progression-from-sequence/submissions/2227566358/).
