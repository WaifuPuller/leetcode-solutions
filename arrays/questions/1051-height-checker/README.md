# 1051. Height Checker

[Open the problem on LeetCode](https://leetcode.com/problems/height-checker/)

## What the problem asks

Students stand in a line with the given heights. Count the positions where a student’s height differs from the height at that position in a nondecreasing ordering.

## How to solve it

1. Make a sorted copy of the heights. Keep the original order for comparison.
2. Visit each index and compare the original height with the sorted height.
3. Count every mismatch and return the count.

## Walkthrough

For [1, 1, 4, 2, 1, 3], the sorted heights are [1, 1, 1, 2, 3, 4]. Indices 2, 4 and 5 differ, so return 3.

## Complexity

Time O(n log n) for sorting, and O(n) extra space for the copy.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
