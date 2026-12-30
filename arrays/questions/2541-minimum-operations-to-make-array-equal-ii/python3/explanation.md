# Minimum Operations to Make Array Equal II in Python3

## Understanding the task

Transfer k from one position of nums1 to another in each operation. Find the fewest transfers needed to turn nums1 into nums2, or return -1 if impossible.

## Code walkthrough

1. If k is zero, no value can change. Return 0 if the arrays already match and -1 otherwise.
2. At each position compute target minus current. Every difference must be divisible by k.
3. Add all differences. Transfers preserve the total, so a nonzero balance means the target is impossible.
4. For each positive difference, count how many k-sized increments it needs. Their sum is the answer because each transfer supplies one increment and one decrement.

## Language notes

Python 3 uses // for integer division and % for the remainder.

## Worked example

For [4,3,1,4] to [1,3,7,1] with k = 3, the differences are [-3,0,6,-3]. The positive difference needs two increments, balanced by two decrements.

## Time and space

Time O(n), space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-operations-to-make-array-equal-ii/submissions/2228402657/).
