# 902. Numbers At Most N Given Digit Set

[Open on LeetCode](https://leetcode.com/problems/numbers-at-most-n-given-digit-set/)

## The problem

Given a set of allowed nonzero decimal digits and a positive integer n, count the positive integers at most n that can be written using only those digits. Digits may be reused.

## Start with the basics

A number with k digits has k positions. If there are d allowed digits, there are d^k possible k-digit numbers because zero is not allowed as a leading digit. Compare equal-length numbers from left to right.

## Algorithm

Count all shorter numbers first. Then scan n's digits from left to right. At each position, count allowed digits smaller than the current digit and multiply by the number of ways to fill the remaining positions. If the current digit is unavailable, stop. If all digits are available, include n itself.

## Example

With digits ["1","3","5","7"] and n = 30, four one-digit numbers qualify. For two digits, only those starting with 1 qualify, giving 11,13,15,17. The answer is 8.

## Cost

For L digits in n and d allowed digits, the scan takes O(L × d) time. The powers table uses O(L) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/numbers-at-most-n-given-digit-set/submissions/2225769636/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/numbers-at-most-n-given-digit-set/submissions/2225769977/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/numbers-at-most-n-given-digit-set/submissions/2225770308/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/numbers-at-most-n-given-digit-set/submissions/2225770710/)
