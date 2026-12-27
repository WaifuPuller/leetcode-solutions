# 960. Delete Columns to Make Sorted III

[Open on LeetCode](https://leetcode.com/problems/delete-columns-to-make-sorted-iii/)

## The problem

Delete columns so that each resulting row is individually nondecreasing from left to right. Return the minimum number of columns deleted.

## Start with the basics

A subsequence preserves order while allowing skipped positions. If we keep the longest sequence of columns that is nondecreasing in every row, we delete all other columns.

## Algorithm

Let longest[r] be the maximum number of kept columns in a valid subsequence ending at column r. For every earlier column l, check whether every row has row[l] <= row[r]. If so, extend the best sequence ending at l. Subtract the largest sequence length from the total columns.

## Example

For ["babca","bbazb"], columns 1,2,3 can be kept because each row is nondecreasing across those positions. Keeping three of five columns deletes two.

## Cost

For r rows and c columns, time is O(r × c²). The dynamic programming array uses O(c) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-iii/submissions/2225826611/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-iii/submissions/2225826751/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-iii/submissions/2225826883/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-iii/submissions/2225827105/)
