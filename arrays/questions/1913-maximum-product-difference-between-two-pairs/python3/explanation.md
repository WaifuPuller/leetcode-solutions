# Maximum Product Difference Between Two Pairs in Python3

## Understanding the task

Choose two distinct indices for a product and two other distinct indices for another product. Maximize the first product minus the second. All values are positive.

## Code walkthrough

1. Sort a copy of the array from smallest to largest.
2. Multiply the two largest values to get the largest possible product.
3. Multiply the two smallest values to get the smallest possible product.
4. Subtract the smaller product from the larger one. The four positions are distinct because there are at least four elements.

## Language notes

Indices 0 and 1 hold the smallest values after sorting.

## Worked example

For [5,6,2,7,4], sorting gives [2,4,5,6,7]. The answer is 7×6 - 2×4 = 34.

## Time and space

O(n log n) time for sorting and O(n) space for the copied array.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-product-difference-between-two-pairs/submissions/2227644004/).
