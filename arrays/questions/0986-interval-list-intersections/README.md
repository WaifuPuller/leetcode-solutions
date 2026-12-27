# 986. Interval List Intersections

[Open on LeetCode](https://leetcode.com/problems/interval-list-intersections/)

## Approach

Walk through both sorted lists with two pointers. The overlap starts at the larger start and ends at the smaller end. Save it when the start is at most the end. Advance the interval that ends first.

## Example

For [[0,2],[5,10]] and [[1,5],[8,12]], the intersections are [[1,2],[5,5],[8,10]]. Endpoints count because intervals are closed.

## Cost

O(m + n) time and O(1) extra space excluding the output.

## Verification status

Draft solutions. LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending
