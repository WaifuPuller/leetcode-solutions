# 1752. Check if Array Is Sorted and Rotated

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/)

## What the problem asks

Determine whether the array can be obtained by rotating a nondecreasing array. Equal values are allowed.

## Step-by-step solution

1. Treat the array as a circle, so the last element is followed by the first.
2. Count each place where the next value is smaller than the current value.
3. A sorted array has no such drop. A rotation can introduce at most one drop at the join.
4. Return true when there are zero or one drops.

## Worked example

For [3,4,5,1,2], the only drop is from 5 to 1, so return true. For [2,1,3,4], there are drops from 2 to 1 and from 4 to 2, so return false.

## Time and space

O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
