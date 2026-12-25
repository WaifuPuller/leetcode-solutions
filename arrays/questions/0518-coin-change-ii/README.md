# 518. Coin Change II

[Open on LeetCode](https://leetcode.com/problems/coin-change-ii/)

## The problem

Count combinations of coins that make the given amount. Each coin denomination can be reused.

## Concepts from the beginning

A dynamic programming table counts ways to make each amount using the denominations considered so far.

## Step by step

1. Initialize one way to make amount zero.
2. For each coin, count ways that skip it and ways that include it.
3. Return the count for the requested amount.

## Walk through an example

For amount 5 and coins [1,2,5], there are 4 combinations.

## Cost and implementation details

O(number of coins × amount) time and space for the table.

Processing coins in order avoids counting different arrangements as different combinations.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/coin-change-ii/submissions/2224650334/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/coin-change-ii/submissions/2224650427/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/coin-change-ii/submissions/2224650546/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/coin-change-ii/submissions/2224650666/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0518.Coin%20Change%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
