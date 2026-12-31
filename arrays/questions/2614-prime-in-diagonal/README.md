# 2614. Prime In Diagonal

[Open the problem on LeetCode](https://leetcode.com/problems/prime-in-diagonal/)

## What the problem asks

Given a square matrix, find the largest prime on either diagonal. Return zero if neither diagonal contains a prime. A prime is greater than one and has no divisors other than one and itself.

## Step-by-step solution

1. Write a helper that rejects numbers below 2. Try divisors from 2 up to the square root of the number. If any divides evenly, the number is not prime.
2. Start the best answer at 0. For each row i, inspect column i and column n-1-i. These are the two diagonal positions.
3. If a value is larger than the current best and is prime, update best. Return best after all rows.

## Worked example

For `[[1,2,3],[5,6,7],[9,10,11]]`, the diagonal values are 1, 6, 11 and 3, 6, 9. The primes are 3 and 11, so return 11.

## Time and space

For n rows and largest value M, checking at most 2n values takes O(n sqrt(M)) time. The helper uses O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
