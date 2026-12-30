# 2529. Maximum Count of Positive Integer and Negative Integer

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-count-of-positive-integer-and-negative-integer/)

## What the problem asks

Count the positive numbers and the negative numbers in the array. Return the larger count. Zero belongs to neither group.

## Step-by-step solution

1. Start both counts at zero.
2. Visit every number. Increase the negative count when it is below zero, or the positive count when it is above zero.
3. Return the larger count.

## Worked example

For [-3,-2,-1,0,0,1,2], there are three negatives and two positives. Return 3.

## Time and space

Time O(n) and extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
