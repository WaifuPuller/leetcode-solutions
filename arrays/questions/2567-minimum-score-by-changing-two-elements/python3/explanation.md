# Minimum Score by Changing Two Elements in Python3

## Understanding the task

Change exactly two array elements to any values. The score is the difference between the largest and smallest values. Return the minimum score.

## Code walkthrough

1. If there are at most three elements, make them all equal using two changes.
2. Otherwise sort the array. Only the extremes can affect the score.
3. Consider changing the two largest, the two smallest, or one of each. The remaining unchanged extremes determine the score.
4. Return the smallest of the three differences. Changed values can be placed inside the remaining range.

## Language notes

Negative indices could also refer to the last elements, but explicit n-based indices match the other languages.

## Worked example

For [1,4,7,8,10], the three candidate ranges are 7-1 = 6, 8-4 = 4 and 10-7 = 3. The minimum is 3.

## Time and space

Time O(n log n) for sorting. Extra space depends on the sorting implementation.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-score-by-changing-two-elements/submissions/2228420533/).
