# 955. Delete Columns to Make Sorted II

[Open on LeetCode](https://leetcode.com/problems/delete-columns-to-make-sorted-ii/)

## The problem

Delete the fewest columns so the resulting strings are in lexicographic order from top to bottom.

## Start with the basics

Two strings are ordered when the first differing character in the upper string is smaller. Once a pair is ordered by an earlier kept column, later columns cannot change that order.

## Algorithm

Scan columns from left to right. Track adjacent row pairs already strictly ordered. If a column decreases for any unresolved pair, delete it. Otherwise keep it and mark pairs that become strictly ordered.

## Example

For ["ca","bb","ac"], the first column c,b,a decreases, so delete it. The second column a,b,c is ordered. The answer is 1.

## Cost

For r strings of length c, time is O(r × c) and the resolved markers use O(r) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-ii/submissions/2225821262/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-ii/submissions/2225821584/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-ii/submissions/2225821721/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/delete-columns-to-make-sorted-ii/submissions/2225821996/)
