# Check if Array Is Sorted and Rotated in Python3

## Understanding the task

Determine whether the array can be obtained by rotating a nondecreasing array. Equal values are allowed.

## Code walkthrough

1. Treat the array as a circle, so the last element is followed by the first.
2. Count each place where the next value is smaller than the current value.
3. A sorted array has no such drop. A rotation can introduce at most one drop at the join.
4. Return true when there are zero or one drops.

## Language notes

The same circular comparison works with duplicate values because only strict decreases count.

## Worked example

For [3,4,5,1,2], the only drop is from 5 to 1, so return true. For [2,1,3,4], there are drops from 2 to 1 and from 4 to 2, so return false.

## Time and space

O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/submissions/2227627137/).
