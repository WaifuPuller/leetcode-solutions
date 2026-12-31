# 2706. Buy Two Chocolates

[Open the problem on LeetCode](https://leetcode.com/problems/buy-two-chocolates/)

## What the problem asks

Buy exactly two different chocolates while spending as little as possible. Return the money left after buying them, or the original money if the cheapest pair is too expensive.

## Step-by-step solution

1. Sort the prices from smallest to largest.
2. Add the first two prices. These are two separate chocolates, even if their prices are equal.
3. If the sum fits the budget, subtract it from money. Otherwise return money unchanged.

## Worked example

For prices = [1,2,2] and money = 3, the cheapest pair costs 1 + 2 = 3, leaving 0. For prices = [3,2,3] and money = 3, the cheapest pair costs 5, so return 3.

## Time and space

Time O(n log n) for sorting. Additional space depends on the language's sorting implementation. The input is sorted in place.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
