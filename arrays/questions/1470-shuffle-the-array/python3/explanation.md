# Shuffle the Array in Python3

## Understanding the task

Interleave two halves of an array. The input has n values in the first half followed by n values in the second half.

## Code walkthrough

1. The first half occupies indices 0 through n−1. The second begins at index n.
2. For each index i in the first half, read nums[i] and nums[i+n].
3. Append the first-half value followed by its matching second-half value.
4. Return the new list of 2n values.

## Language notes

Python 3 uses range(n) to visit the first half.

## Worked example

For [2,5,1,3,4,7] with n=3, pair 2 with 3, 5 with 4 and 1 with 7. Return [2,3,5,4,1,7].

## Time and space

Time is O(n) and the output uses O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/shuffle-the-array/submissions/2227589365/).
