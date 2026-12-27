# 888. Fair Candy Swap

[Open on LeetCode](https://leetcode.com/problems/fair-candy-swap/)

## The problem

Alice and Bob each have a list of candy box sizes. Find one size from each list to exchange so their total sizes become equal. Return the two sizes in Alice, Bob order.

## Start with the basics

The total is the sum of all box sizes. If Alice gives away a and receives b, her total changes by b − a. Bob's total changes by a − b.

## Algorithm

Compute half the difference between Alice's and Bob's totals. For each Alice size a, the matching Bob size must be a minus that half difference. Store Bob's sizes in a set and look up each candidate.

## Example

For Alice [1,1] and Bob [2,2], the total difference is −2 and half is −1. Giving Alice's 1 for Bob's 2 makes both totals 3. Return [1,2].

## Cost

For a and b boxes, building the set and scanning take expected O(a + b) time. The set uses O(b) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/fair-candy-swap/submissions/2225751222/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/fair-candy-swap/submissions/2225750482/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/fair-candy-swap/submissions/2225750823/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/fair-candy-swap/submissions/2225750118/)
