# 1822. Sign of the Product of an Array

[Open the problem on LeetCode](https://leetcode.com/problems/sign-of-the-product-of-an-array/)

## What the problem asks

Return 1 if the product of the numbers is positive, -1 if negative, or 0 if any number is zero.

## Step-by-step solution

1. Start with a positive sign of 1.
2. Visit each number. If it is zero, return zero immediately.
3. If it is negative, reverse the sign. Positive numbers leave the sign unchanged.
4. Return the final sign without multiplying the numbers themselves.

## Worked example

For [-1,-2,3], the sign changes from 1 to -1 and back to 1. The 3 leaves it unchanged, so return 1.

## Time and space

O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
