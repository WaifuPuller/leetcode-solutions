# 309. Best Time to Buy and Sell Stock with Cooldown

[Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/)

## The problem

Maximize stock trading profit with unlimited transactions and a one day cooldown after each sale.

## Concepts from the beginning

Track the best profit while holding a share, just after selling, or resting. A sale prevents buying the next day.

## Step by step

1. Initialize the holding, sold and resting states before processing prices.
2. For each price, update holding by keeping the share or buying from the prior resting state.
3. Update sold by selling the prior holding. Update resting by keeping the better prior resting or sold state.
4. Return the better of sold and resting after the last day.

## Walk through an example

For [1,2,3,0,2], buy at 1 and sell at 2 for profit 1, rest on the next day, then buy at 0 and sell at 2 for profit 2. Total profit is 3.

## Cost and implementation details

O(n) time. Iterative states use O(1) space. The recursive versions use O(n) memo and call stack space.

Java and C++ use a memoized search over day and holding state. The Python version uses the equivalent iterative state transitions.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/submissions/2224593310/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/submissions/2224593399/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/submissions/2224593493/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/submissions/2224593613/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0309.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20with%20Cooldown/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
