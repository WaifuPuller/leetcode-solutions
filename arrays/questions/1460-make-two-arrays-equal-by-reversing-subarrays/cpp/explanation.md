# Make Two Arrays Equal by Reversing Subarrays in C++

## Understanding the task

A reversal changes the order of a contiguous section of an array. Any ordering can be reached by repeatedly reversing sections of length two. Therefore the arrays can match exactly when they contain the same numbers with the same counts.

## Code walkthrough

1. Make sorted copies of both arrays. Sorting puts equal values in the same order.
2. Compare the sorted arrays element by element.
3. Return true when they match and false otherwise.

## Language notes

sort operates on the copied vectors. Vector equality compares their elements.

## Worked example

For target [1,2,3,4] and arr [2,4,1,3], both sorted arrays are [1,2,3,4]. The answer is true. For [1,1,2] and [1,2,2], sorting reveals different counts.

## Time and space

O(n log n) time for sorting and O(n) extra space for the copies.

[Accepted on LeetCode](https://leetcode.com/problems/make-two-arrays-equal-by-reversing-subarrays/submissions/2227599878/).
