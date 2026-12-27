# 900. RLE Iterator

[Open on LeetCode](https://leetcode.com/problems/rle-iterator/)

## The problem

Implement an iterator over a run-length encoded sequence. Each pair [count,value] means value appears count times. next(n) consumes n values and returns the last consumed value, or -1 if fewer remain.

## Start with the basics

Run-length encoding stores repeated values compactly. For example, [3,8,2,5] represents [8,8,8,5,5]. A count can be zero. We can consume counts without expanding the sequence.

## Algorithm

Copy the encoding and keep an index pointing to the current count. If the current run has enough elements, subtract n and return its value. Otherwise consume the whole run, move to the next pair and continue. Return -1 when no runs remain.

## Example

For [3,8,0,9,2,5], next(2) returns 8 and leaves one 8. next(1) returns 8. next(1) skips the empty run and returns 5. next(2) returns -1 because only one 5 remains.

## Cost

For m encoded entries and q calls, the index advances at most m/2 times overall. Total time is O(m + q), including the initial copy. The copy uses O(m) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/rle-iterator/submissions/2225768695/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/rle-iterator/submissions/2225768020/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/rle-iterator/submissions/2225768400/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/rle-iterator/submissions/2225767708/)
