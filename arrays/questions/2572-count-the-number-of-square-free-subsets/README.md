# 2572. Count the Number of Square-Free Subsets

[Open the problem on LeetCode](https://leetcode.com/problems/count-the-number-of-square-free-subsets/)

## What the problem asks

Count nonempty subsets of array positions whose product is square-free, meaning no prime factor occurs twice. Return the count modulo 1,000,000,007.

## Step-by-step solution

1. Values range from 1 to 30. Assign one bit to each of the ten primes up to 30.
2. For each value above 1, reject it if divisible by a prime squared. Otherwise form a mask of its prime factors.
3. dp[mask] counts choices with exactly those prime factors. For each value, add choices only when its mask has no bit in common with the existing mask. Multiply by its frequency to choose one occurrence.
4. Each 1 can independently be included or excluded. Multiply the total by 2 to the number of ones, then subtract the empty subset.

## Worked example

For [3,4,5], 4 is rejected because 2² divides it. The valid nonempty choices are [3], [5], and [3,5], so the answer is 3.

## Time and space

Time O(n + 30 × 1024) up to the fixed prime checks. Space O(1024) for the mask counts.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
