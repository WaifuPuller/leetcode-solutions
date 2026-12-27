# 896. Monotonic Array

[Open on LeetCode](https://leetcode.com/problems/monotonic-array/)

## The problem

Determine whether an integer array is entirely nondecreasing or entirely nonincreasing. Equal neighboring values are allowed in either direction.

## Start with the basics

Nondecreasing means each value is at least the previous one. Nonincreasing means each value is at most the previous one. A one-element array and an array of equal values satisfy both conditions.

## Algorithm

Track two flags, initially true. A downward step makes the increasing flag false. An upward step makes the decreasing flag false. Return whether either flag remains true.

## Example

For [1,2,2,4], no downward step occurs, so increasing stays true. For [1,3,2], the upward and downward steps turn both flags false.

## Cost

The scan visits each element once, taking O(n) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/monotonic-array/submissions/2225764897/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/monotonic-array/submissions/2225764242/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/monotonic-array/submissions/2225764595/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/monotonic-array/submissions/2225763911/)
