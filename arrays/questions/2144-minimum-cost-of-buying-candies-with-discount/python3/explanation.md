# Minimum Cost of Buying Candies With Discount in Python3

## Understanding the task

For every two candies purchased, one candy of no greater cost than either purchased candy can be taken free. Find the smallest total price for all candies.

## Code walkthrough

1. Sort costs from largest to smallest.
2. Take each consecutive group of three. Pay for the two most expensive and take the third free.
3. Add all costs except the third of each group. Pay for any remaining one or two candies.
4. Grouping expensive candies first allows the largest feasible savings on free candies.

## Language notes

sort(reverse=True) orders costs descending. The generator skips indices with remainder 2 when divided by 3.

## Worked example

For [6,5,7,9,2,2], descending order is [9,7,6,5,2,2]. Pay 9 and 7, take 6 free, then pay 5 and 2, take 2 free. The total is 23.

## Time and space

Sorting takes O(n log n) time and the scan takes O(n). Sorting may use additional workspace depending on the language.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-of-buying-candies-with-discount/submissions/2227848964/).
