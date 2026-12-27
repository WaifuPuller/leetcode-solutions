# 867. Transpose Matrix

[Open on LeetCode](https://leetcode.com/problems/transpose-matrix/)

## The problem

Given a rectangular matrix, return its transpose. The element at row r and column c becomes the element at row c and column r in the new matrix.

## Start with the basics

A matrix is a table of values. Rows run horizontally and columns vertically. Indexes start at zero. Transposing swaps the roles of rows and columns, so an r-by-c table becomes a c-by-r table.

## Algorithm

Allocate a new table with the dimensions reversed. Visit each original cell and copy it to the position with its row and column indexes swapped.

## Example

For [[1,2,3],[4,5,6]], the first column [1,4] becomes the first row. The result is [[1,4],[2,5],[3,6]].

## Cost

Every cell is copied once, so time is O(rows × columns). The result requires O(rows × columns) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/transpose-matrix/submissions/2225729896/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/transpose-matrix/submissions/2225728957/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/transpose-matrix/submissions/2225729303/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/transpose-matrix/submissions/2225729598/)
