# 1287. Element Appearing More Than 25% In Sorted Array

[Open the problem on LeetCode](https://leetcode.com/problems/element-appearing-more-than-25-in-sorted-array/)

## What the problem asks

The array is sorted, so equal numbers sit next to each other. Find the number appearing more than one quarter of the array's length.

## How to solve it

1. Divide the length by four using integer division. Call this gap.
2. Compare each element with the element gap positions earlier.
3. If they match, every number between them must also match because the array is sorted. This gives gap + 1 copies, which is more than one quarter of the length.
4. Return the matching number. For arrays shorter than four, gap is zero and the first number qualifies.

## Walkthrough

For [1,2,2,2,3], gap is 1. Comparing the two adjacent 2s returns 2.

## Complexity

Time O(n) for the scan and extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
