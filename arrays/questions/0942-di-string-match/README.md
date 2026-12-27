# 942. DI String Match

[Open on LeetCode](https://leetcode.com/problems/di-string-match/)

## The problem

Given a string of I and D, return a permutation of 0 through n such that I means the next value increases and D means it decreases.

## Start with the basics

A permutation uses every integer once. Here n is the string length, and the output has n + 1 values.

## Algorithm

Keep the smallest and largest unused values. For I, write the smallest and advance it. For D, write the largest and decrease it. Append the one remaining value.

## Example

For "IDID", take 0 for I, 4 for D, 1 for I, and 3 for D. Append 2 to get [0,4,1,3,2].

## Cost

The scan takes O(n) time. Apart from the O(n) output, it uses O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/di-string-match/submissions/2225806995/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/di-string-match/submissions/2225807113/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/di-string-match/submissions/2225807205/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/di-string-match/submissions/2225807366/)
