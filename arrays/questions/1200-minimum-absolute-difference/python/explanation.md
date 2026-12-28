# Minimum Absolute Difference in Python

## What the input means

Given an array of distinct integers, return every pair whose absolute difference is the smallest among all pairs. Put the smaller number first in each pair and sort the answer by the first number.

## Code walkthrough

1. Sort the numbers from smallest to largest. The closest two values must be neighbors in sorted order.
2. Walk through neighboring values and subtract the left value from the right value. The difference is nonnegative.
3. When a smaller difference appears, discard the old pairs and remember the new minimum.
4. When the difference equals the minimum, append the neighboring pair. The sorted scan naturally puts pairs in the required order.

## Language notes

float('inf') is larger than any integer difference. The list is reset whenever a better difference appears.

## Example

For [4,2,1,3], sorting gives [1,2,3,4]. Each neighboring difference is 1, so the result is [[1,2],[2,3],[3,4]].

## Time and space

Sorting takes O(n log n) time and the scan takes O(n). Sorting may use additional memory depending on the language. The returned pairs can occupy O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-absolute-difference/submissions/2226913055/).
