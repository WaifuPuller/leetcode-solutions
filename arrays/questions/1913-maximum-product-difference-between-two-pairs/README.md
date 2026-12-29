# 1913. Maximum Product Difference Between Two Pairs

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-product-difference-between-two-pairs/)

## What the problem asks

Choose two distinct indices for a product and two other distinct indices for another product. Maximize the first product minus the second. All values are positive.

## Step-by-step solution

1. Sort a copy of the array from smallest to largest.
2. Multiply the two largest values to get the largest possible product.
3. Multiply the two smallest values to get the smallest possible product.
4. Subtract the smaller product from the larger one. The four positions are distinct because there are at least four elements.

## Worked example

For [5,6,2,7,4], sorting gives [2,4,5,6,7]. The answer is 7×6 - 2×4 = 34.

## Time and space

O(n log n) time for sorting and O(n) space for the copied array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
