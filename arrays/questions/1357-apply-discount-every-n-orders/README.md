# 1357. Apply Discount Every n Orders

[Open the problem on LeetCode](https://leetcode.com/problems/apply-discount-every-n-orders/)

## What the problem asks

Build a cashier that calculates each customer's bill from product prices and quantities. Every nth customer receives a percentage discount.

## Step-by-step solution

1. Store each product ID with its price and initialize the customer count to zero.
2. For each bill, multiply each purchased quantity by its product price and sum the results.
3. Increase the customer count. If it is divisible by n, multiply the bill by (100 − discount) / 100.
4. Return the resulting decimal amount.

## Worked example

With n = 3, discount = 50 and a subtotal of 800, the third customer pays 400. The first two customers pay their full subtotals.

## Time and space

Building the price map takes O(p) expected time and space for p products. Each bill takes O(k) expected time for k purchased product IDs.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
