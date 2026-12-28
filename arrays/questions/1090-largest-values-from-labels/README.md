# 1090. Largest Values From Labels

[Open the problem on LeetCode](https://leetcode.com/problems/largest-values-from-labels/)

## What the problem asks

Each item has a value and a label. Choose at most numWanted items, with no label used more than useLimit times. Return the largest possible sum of values.

## How to solve it

1. Pair each value with its label, or keep the original indices so the pairs stay together.
2. Sort the items from largest value to smallest.
3. Keep a count of selected items for each label. Take an item if its label is still below the limit.
4. Stop when numWanted items have been selected or all items have been considered. Return the sum. Taking the largest available value first never makes a later choice better.

## Walkthrough

For values [5,4,3], labels [1,1,2], numWanted 2 and useLimit 1, take 5, skip 4 because label 1 is full, then take 3. The result is 8.

## Complexity

Time O(n log n), space O(n) for ordering and label counts.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
