# 2144. Minimum Cost of Buying Candies With Discount

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-of-buying-candies-with-discount/)

## What the problem asks

For every two candies purchased, one candy of no greater cost than either purchased candy can be taken free. Find the smallest total price for all candies.

## Step-by-step solution

1. Sort costs from largest to smallest.
2. Take each consecutive group of three. Pay for the two most expensive and take the third free.
3. Add all costs except the third of each group. Pay for any remaining one or two candies.
4. Grouping expensive candies first allows the largest feasible savings on free candies.

## Worked example

For [6,5,7,9,2,2], descending order is [9,7,6,5,2,2]. Pay 9 and 7, take 6 free, then pay 5 and 2, take 2 free. The total is 23.

## Time and space

Sorting takes O(n log n) time and the scan takes O(n). Sorting may use additional workspace depending on the language.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
