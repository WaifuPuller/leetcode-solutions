# 911. Online Election

[Open on LeetCode](https://leetcode.com/problems/online-election/)

## The problem

Build a class that records votes at increasing times. Given a time t, return the person leading at or before t. When counts tie, the most recently voted person leads.

## Start with the basics

A map associates a person with their vote count. A binary search finds a position in a sorted list by repeatedly halving the search range. Each vote has a matching time.

## Algorithm

Process votes once in order. Update the count and current leader, then save the leader for that vote time. For a query, find the last vote time at most t and return its saved leader.

## Example

For persons [0,1,1,0] and times [0,5,10,15], the leaders are [0,1,1,0]. At time 12, the last vote was at 10, so person 1 leads. At 15 the tie goes to person 0.

## Cost

Preprocessing uses O(n) expected time and O(n) space. Each query takes O(log n) time.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/online-election/submissions/2225780601/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/online-election/submissions/2225780785/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/online-election/submissions/2225780951/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/online-election/submissions/2225781188/)
