# Maximum Count of Positive Integer and Negative Integer in Python

## Understanding the task

Count the positive numbers and the negative numbers in the array. Return the larger count. Zero belongs to neither group.

## Code walkthrough

1. Start both counts at zero.
2. Visit every number. Increase the negative count when it is below zero, or the positive count when it is above zero.
3. Return the larger count.

## Language notes

The elif condition excludes zero from both counts.

## Worked example

For [-3,-2,-1,0,0,1,2], there are three negatives and two positives. Return 3.

## Time and space

Time O(n) and extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-count-of-positive-integer-and-negative-integer/submissions/2228386864/).
