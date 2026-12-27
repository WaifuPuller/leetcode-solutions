# 870. Advantage Shuffle

[Open on LeetCode](https://leetcode.com/problems/advantage-shuffle/)

## The problem

Given two equal-length arrays, rearrange nums1 to maximize the number of positions where nums1[i] is greater than nums2[i]. Return any rearrangement achieving that maximum.

## Start with the basics

A rearrangement uses every original value exactly once. A win occurs when the value placed at an index is strictly greater than the value in nums2 at that index. Equal values do not win.

## Algorithm

Sort the values of nums1. Sort the indices of nums2 by decreasing value. Try to beat each opponent with the largest remaining value. If even that value cannot win, sacrifice the smallest remaining value at this index.

## Example

For nums1 = [2,7,11,15] and nums2 = [1,10,4,11], match 15 to 11, 11 to 10, 7 to 4 and 2 to 1. All four positions win.

## Cost

Sorting takes O(n log n) time. The sorted values, index order and result use O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/advantage-shuffle/submissions/2225730662/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/advantage-shuffle/submissions/2225730976/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/advantage-shuffle/submissions/2225731307/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/advantage-shuffle/submissions/2225731633/)
