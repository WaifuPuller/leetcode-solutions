# 860. Lemonade Change

[Open on LeetCode](https://leetcode.com/problems/lemonade-change/)

## The problem

Lemonade costs $5. Customers pay with $5, $10 or $20 bills in the given order. Start with no change. Return whether you can give every customer the correct change.

## Start with the basics

A $5 payment needs no change. A $10 payment needs $5 back. A $20 payment needs $15 back. Keep counts of $5 and $10 bills because those are useful for making change.

## Algorithm

Walk through the bills in order. Save each $5. For $10, spend one $5. For $20, prefer one $10 and one $5, then try three $5 bills. Return false as soon as change is impossible.

## Example

For [5,5,5,10,20], the first three payments give three fives. The $10 costs one five in change. The $20 costs a ten and a five. Everyone receives change, so return true.

## Cost

Each bill is processed once, giving O(n) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/lemonade-change/submissions/2225719314/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/lemonade-change/submissions/2225718756/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/lemonade-change/submissions/2225718215/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/lemonade-change/submissions/2225718511/)
