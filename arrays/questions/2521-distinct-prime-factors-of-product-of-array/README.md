# 2521. Distinct Prime Factors of Product of Array

[Open the problem on LeetCode](https://leetcode.com/problems/distinct-prime-factors-of-product-of-array/)

## What the problem asks

Count the distinct prime numbers that divide the product of all array values. A prime factor of the product divides at least one input value.

## Step-by-step solution

1. Start an empty set of prime factors.
2. For each value, try divisors starting at 2 while the divisor squared is at most the remaining value.
3. When a divisor divides the value, add it to the set and divide out all its copies.
4. If a remainder greater than 1 is left, it is prime. Add it to the set.
5. Return the set size. There is no need to form the potentially huge product.

## Worked example

For [2,4,3,7,10,6], the distinct prime factors are 2, 3, 5, and 7. The answer is 4.

## Time and space

For n values bounded by M, trial division takes O(n√M) time in the worst case. The set stores at most O(M) distinct factors.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
