# Best Time to Buy and Sell Stock with Transaction Fee

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0714-best-time-to-buy-and-sell-stock-with-transaction-fee/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/)

## The task

Given daily stock prices and a fee per completed transaction, find the maximum profit. You may hold at most one share at a time.

## Concepts from scratch

After each day there are two useful states. Cash is the best profit while holding no share. Hold is the best profit while holding one share, including its purchase cost.

## Approach

Start with no share and zero profit. For each price, calculate the best cash after selling or waiting and the best hold after buying or waiting. Use the previous day's values for both calculations.

## Worked example

For prices [1,3,2,8,4,9] and fee 2, buy at 1 and sell at 8 for 5 profit. Buy at 4 and sell at 9 for 3 more. The total is 8.

## Why it works

Every action ends in either the cash or hold state. The best value for each state comes from waiting in that state or making the one allowed transition from the other state.

## Complexity

O(n) time and O(1) extra space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
