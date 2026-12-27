# 944. Delete Columns to Make Sorted

[Open on LeetCode](https://leetcode.com/problems/delete-columns-to-make-sorted/)

## The problem

Given equal-length strings, delete the fewest columns so that each remaining column is sorted from top to bottom in nondecreasing order.

## Start with the basics

Imagine writing the strings as rows of a grid. A column contains the character at the same position in every row. Nondecreasing means a character may equal or follow the previous character alphabetically.

## Algorithm

Check each column independently. If any character is smaller than the one directly above it, that column must be deleted. Count each such column once.

## Example

For ["cba","daf","ghi"], column 0 is c,d,g and is sorted. Column 1 is b,a,h and column 2 is a,f,i. Only column 1 fails, so the answer is 1.

## Cost

For r rows and c columns, time is O(r × c) and extra space is O(1).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted/submissions/2225809452/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted/submissions/2225809572/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted/submissions/2225809697/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted/submissions/2225809841/)
