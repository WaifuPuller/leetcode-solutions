# Largest Values From Labels in Python3

## What the input means

Each item has a value and a label. Choose at most numWanted items, with no label used more than useLimit times. Return the largest possible sum of values.

## Code walkthrough

1. Pair each value with its label, or keep the original indices so the pairs stay together.
2. Sort the items from largest value to smallest.
3. Keep a count of selected items for each label. Take an item if its label is still below the limit.
4. Stop when numWanted items have been selected or all items have been considered. Return the sum. Taking the largest available value first never makes a later choice better.

## Language notes

The reverse sort places larger values first. picked tracks the total number chosen.

## Example

For values [5,4,3], labels [1,1,2], numWanted 2 and useLimit 1, take 5, skip 4 because label 1 is full, then take 3. The result is 8.

## Time and space

Time O(n log n), space O(n) for ordering and label counts.

[Accepted on LeetCode](https://leetcode.com/problems/largest-values-from-labels/submissions/2226859196/).
