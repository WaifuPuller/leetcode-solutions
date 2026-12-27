# 949. Largest Time for Given Digits

[Open on LeetCode](https://leetcode.com/problems/largest-time-for-given-digits/)

## The problem

Arrange four digits into the latest valid 24-hour time HH:MM. Return an empty string if no valid time can be made.

## Start with the basics

Hours range from 00 to 23 and minutes from 00 to 59. A permutation is an ordering of the four digits. There are at most 24 orderings.

## Algorithm

Try each ordering. Interpret the first two digits as hours and the last two as minutes. For each valid time, compute its total minutes after midnight and keep the largest. Format the best time with two digits per field.

## Example

For [1,2,3,4], 23:41 is valid and later than 23:14 or 21:43. It is the latest valid arrangement.

## Cost

There are only four digits, so time and auxiliary space are O(1).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-time-for-given-digits/submissions/2225814483/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-time-for-given-digits/submissions/2225814649/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-time-for-given-digits/submissions/2225814798/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-time-for-given-digits/submissions/2225815071/)
