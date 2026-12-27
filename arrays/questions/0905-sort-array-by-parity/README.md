# 905. Sort Array By Parity

[Open on LeetCode](https://leetcode.com/problems/sort-array-by-parity/)

## The problem

Rearrange nums so all even values come before all odd values. Return any valid ordering.

## Start with the basics

An even integer is divisible by two. The remainder operator % gives zero for an even integer. A write index marks the next position for an even value.

## Algorithm

Scan from left to right. When an even value is found, swap it into the write position and advance that position. The values before write are always even.

## Example

For [3,1,2,4], swap 2 into index 0, then 4 into index 1. One valid result is [2,4,3,1].

## Cost

The scan takes O(n) time. Java and C++ rearrange the input in O(1) extra space. Python copies it and uses O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity/submissions/2225773814/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity/submissions/2225774255/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity/submissions/2225775048/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity/submissions/2225775319/)
