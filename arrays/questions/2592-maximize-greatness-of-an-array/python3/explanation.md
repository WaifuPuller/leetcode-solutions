# Maximize Greatness of an Array in Python3

## Understanding the task

Rearrange nums into another array. Greatness counts positions where the new value exceeds the original value. Maximize that count.

## Code walkthrough

1. Sort the numbers in ascending order.
2. Treat the smallest unmatched number as the value to beat.
3. Scan possible replacement values. When one is strictly larger, match it and advance the small pointer.
4. Return the number of matches. Using the smallest unmatched value leaves larger values for later matches.

## Language notes

Python's for loop scans candidate replacement values.

## Worked example

For [1,3,5,2,1,3,1], the sorted values are [1,1,1,2,3,3,5]. Match the three ones with 2,3,3 and a 2 with 5. Greatness is 4.

## Time and space

Time O(n log n) for sorting, followed by O(n) scanning. Extra space depends on sorting.

[Accepted on LeetCode](https://leetcode.com/problems/maximize-greatness-of-an-array/submissions/2228438031/).
