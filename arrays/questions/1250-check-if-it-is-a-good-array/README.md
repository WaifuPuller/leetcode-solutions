# 1250. Check If It Is a Good Array

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-it-is-a-good-array/)

## What the problem asks

An array is good if repeated operations can make its greatest common divisor equal to 1. An operation replaces one element with the greatest common divisor of that element and another. Determine whether this is possible.

## How to solve it

1. The greatest common divisor, or GCD, is the largest positive integer dividing both numbers. The GCD of the entire array is unchanged by the operation.
2. If the array GCD is larger than 1, every value remains divisible by it, so reaching GCD 1 is impossible.
3. If the array GCD is 1, combine values using the operation to obtain 1 in one position. The answer is true.
4. Compute the running GCD from left to right, beginning with 0 because gcd(0, x) = x. Stop early if it becomes 1.
5. The Euclidean algorithm computes gcd(a, b) by replacing (a, b) with (b, a modulo b) until b is zero.

## Walkthrough

For [6, 10, 15], gcd(6, 10) is 2 and gcd(2, 15) is 1. The array is good. For [4, 8, 12], the GCD is 4, so the answer is false.

## Complexity

Time O(n log M), where M is the largest value. Extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
