# Buy Two Chocolates in Python3

## Understanding the task

Buy exactly two different chocolates while spending as little as possible. Return the money left after buying them, or the original money if the cheapest pair is too expensive.

## Code walkthrough

1. Sort the prices from smallest to largest.
2. Add the first two prices. These are two separate chocolates, even if their prices are equal.
3. If the sum fits the budget, subtract it from money. Otherwise return money unchanged.

## Language notes

The type hints describe the prices and budget. The two smallest values are at indices 0 and 1.

## Worked example

For prices = [1,2,2] and money = 3, the cheapest pair costs 1 + 2 = 3, leaving 0. For prices = [3,2,3] and money = 3, the cheapest pair costs 5, so return 3.

## Time and space

Time O(n log n) for sorting. Additional space depends on the language's sorting implementation. The input is sorted in place.

[Accepted on LeetCode](https://leetcode.com/problems/buy-two-chocolates/submissions/2228974955/).
