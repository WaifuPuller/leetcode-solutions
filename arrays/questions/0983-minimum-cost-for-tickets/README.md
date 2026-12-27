# 983. Minimum Cost For Tickets

[Open on LeetCode](https://leetcode.com/problems/minimum-cost-for-tickets/)

## Approach

Mark travel days on a calendar. Work backwards, storing the minimum cost from each day to year end. On a non-travel day copy tomorrow's cost. On a travel day compare buying a 1-, 7-, or 30-day pass and then paying the optimal cost starting after it expires.

## Example

For days [1,4,6,7,8,20] and costs [2,7,15], a 1-day pass on day 1, a 7-day pass on day 4 and a 1-day pass on day 20 cost 11.

## Cost

O(D) time and O(D + 30) space for D = 365 calendar days.

## Verification status

Draft solutions. LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending
