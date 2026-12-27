# 912. Sort an Array

[Open on LeetCode](https://leetcode.com/problems/sort-an-array/)

## The problem

Return nums sorted from smallest to largest. The problem asks for O(n log n) time without relying on a built-in sorting function.

## Start with the basics

Sorting rearranges values into order. Merge sort first treats each single value as a sorted group, then combines neighboring sorted groups. A buffer is temporary storage used while combining them.

## Algorithm

Use bottom-up merge sort. Start with groups of width one. Merge adjacent groups into a buffer by repeatedly taking the smaller front value. Copy any remaining values, swap the roles of the arrays, and double the group width. Stop when one group covers the array.

## Example

For [5,2,3,1], width 1 merges [5] with [2] into [2,5] and [3] with [1] into [1,3]. Width 2 merges those groups into [1,2,3,5].

## Cost

Each pass visits O(n) values and doubles the width, giving O(n log n) time. The two working arrays use O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sort-an-array/submissions/2225781860/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sort-an-array/submissions/2225782214/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sort-an-array/submissions/2225782935/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sort-an-array/submissions/2225783266/)
