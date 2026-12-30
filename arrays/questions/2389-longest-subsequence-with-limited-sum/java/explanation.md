# Longest Subsequence With Limited Sum in Java

## Understanding the task

For each query, find the largest number of elements whose sum is at most the query. All numbers are positive.

## Code walkthrough

1. Sort the numbers. The smallest k numbers give the minimum possible sum for any selection of k elements. Their original positions can still be selected in original order.
2. Build prefix sums, where each entry is the sum of the smallest numbers so far.
3. Find how many prefix sums are at most each query using binary search. This count is the answer.

## Language notes

The half-open interval [lo, hi) searches for the first prefix greater than the query. lo then counts the valid entries.

## Worked example

For nums = [4,5,2,1], sorted numbers are [1,2,4,5] and prefix sums are [1,3,7,12]. Query 10 permits the first three sums' elements, so the answer is 3.

## Time and space

O(n log n + m log n) time for n numbers and m queries. Prefix sums and answers use O(n + m) space.

[Accepted on LeetCode](https://leetcode.com/problems/longest-subsequence-with-limited-sum/submissions/2227879050/).
