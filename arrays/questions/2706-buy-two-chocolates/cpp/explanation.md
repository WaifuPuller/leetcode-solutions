# Buy Two Chocolates in C++

## Understanding the task

Buy exactly two different chocolates while spending as little as possible. Return the money left after buying them, or the original money if the cheapest pair is too expensive.

## Code walkthrough

1. Sort the prices from smallest to largest.
2. Add the first two prices. These are two separate chocolates, even if their prices are equal.
3. If the sum fits the budget, subtract it from money. Otherwise return money unchanged.

## Language notes

sort operates on the vector through a reference. The conditional returns the original budget when needed.

## Worked example

For prices = [1,2,2] and money = 3, the cheapest pair costs 1 + 2 = 3, leaving 0. For prices = [3,2,3] and money = 3, the cheapest pair costs 5, so return 3.

## Time and space

Time O(n log n) for sorting. Additional space depends on the language's sorting implementation. The input is sorted in place.

[Accepted on LeetCode](https://leetcode.com/problems/buy-two-chocolates/submissions/2228975303/).
