# Relative Sort Array in Python

## What the input means

Sort arr1 so values appearing in arr2 follow the order in arr2. Put all other values afterward in ascending order. Values in arr1 are between 0 and 1000.

## Code walkthrough

1. Count occurrences of each value in arr1 using an array indexed by value.
2. Read arr2 in order. Append each value as many times as it appears in arr1, then set its count to zero.
3. Scan the count array from 0 through 1000. Append each remaining value its recorded number of times.
4. Return the completed array.

## Language notes

List repetition creates the required number of copies. extend adds them individually.

## Example

For arr1 [2,3,1,3,2,4] and arr2 [3,2], append [3,3], then [2,2]. The remaining values are [1,4], giving [3,3,2,2,1,4].

## Time and space

Time O(n + 1001), space O(1001 + n) including the result.

[Accepted on LeetCode](https://leetcode.com/problems/relative-sort-array/submissions/2226875018/).
