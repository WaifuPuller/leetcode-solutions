# 881. Boats to Save People

[Open on LeetCode](https://leetcode.com/problems/boats-to-save-people/)

## The problem

Each boat can carry at most two people with a combined weight no greater than limit. Given each person's weight, return the minimum number of boats required.

## Start with the basics

A boat can take one person or a pair. Every individual fits in a boat. Sorting weights makes it easy to find the lightest and heaviest people still waiting.

## Algorithm

Send the heaviest remaining person on every boat. If the lightest remaining person fits alongside them, pair them. Otherwise the heaviest must travel alone because no other remaining person is lighter.

## Example

For people [3,2,2,1] and limit 3, pair 2 with 1. The other 2 and the 3 each need a boat. The answer is 3.

## Cost

Sorting takes O(n log n) time and the two pointers take O(n). The Python copy uses O(n) space. Java and C++ sorting may use additional stack space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/boats-to-save-people/submissions/2225743914/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/boats-to-save-people/submissions/2225744275/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/boats-to-save-people/submissions/2225744580/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/boats-to-save-people/submissions/2225744883/)
