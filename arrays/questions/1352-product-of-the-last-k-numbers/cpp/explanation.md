# Product of the Last K Numbers in C++

## Understanding the task

Build a stream of nonnegative integers. add inserts a number, and getProduct(k) returns the product of the most recent k numbers.

## Code walkthrough

1. Keep prefix products since the latest zero. Start with 1 because multiplying by 1 leaves a product unchanged.
2. When adding a nonzero number, multiply it by the last prefix product and append the result.
3. When adding zero, reset the list to [1]. Any requested range extending before this reset contains zero.
4. If k is at least the prefix length, return 0. Otherwise divide the final prefix product by the prefix product before the last k numbers. The earlier factors cancel.

## Language notes

C++ uses vector and back for the most recent product. The problem guarantees products fit in a 32-bit integer.

## Worked example

After adding 3, 0, 2, 5, 4, the prefix list is [1,2,10,40]. getProduct(2) returns 40 / 2 = 20. getProduct(4) returns 0 because the last four numbers include zero.

## Time and space

A query takes O(1) time. Adding takes amortized O(1) time, including clearing previously stored entries over the stream. Space is O(n) for n additions since the last zero.

[Accepted on LeetCode](https://leetcode.com/problems/product-of-the-last-k-numbers/submissions/2227540579/).
