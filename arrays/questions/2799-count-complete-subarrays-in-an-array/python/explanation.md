# Count Complete Subarrays in an Array in Python

## Understanding the task

A subarray is complete if it contains every distinct value in the entire array. Count all such contiguous subarrays.

## Code walkthrough

1. Count the distinct values in the whole array.
2. Expand a window to the right, tracking the frequency of each value.
3. While the window contains all distinct values, remove its leftmost value and advance left. Remove zero-frequency entries from the map.
4. Once the window is incomplete, every start before left gives a complete subarray ending at the current right. Add left to the answer.
5. Repeat for every right endpoint.

## Language notes

A dictionary stores frequencies. Deleting a zero count makes len(counts) equal the number of distinct values in the window.

## Worked example

For `[1,3,1,2,2]`, the distinct values are 1, 2 and 3. At the first 2, starts 0 and 1 produce complete subarrays. The final 2 also gives two, for a total of 4.

## Time and space

O(n) expected time because each endpoint moves at most n times. The sets and frequency map use O(d) space for d distinct values.

[Accepted on LeetCode](https://leetcode.com/problems/count-complete-subarrays-in-an-array/submissions/2229040785/).
