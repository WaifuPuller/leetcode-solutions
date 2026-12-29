# 1475. Final Prices With a Special Discount in a Shop

[Open the problem on LeetCode](https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop/)

## What the problem asks

Each item receives a discount equal to the first later price that is less than or equal to its own price. If no such price exists, pay the original price.

## Step-by-step solution

1. Copy the original prices into a result list.
2. For each item, scan the items to its right in order.
3. When a price is no greater than the original price, subtract it from the result and stop scanning for that item.
4. Return the result after checking every item.

## Worked example

For [8,4,6,2,3], 8 gets a discount of 4, 4 gets 2, and 6 gets 2. The last two items get no discount. The result is [4,2,4,2,3].

## Time and space

O(n²) worst-case time for nested scans and O(n) space for the result.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
