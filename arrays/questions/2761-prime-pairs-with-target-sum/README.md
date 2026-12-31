# 2761. Prime Pairs With Target Sum

[Open the problem on LeetCode](https://leetcode.com/problems/prime-pairs-with-target-sum/)

## What the problem asks

undefined

## Step-by-step solution

A prime pair contains two primes whose sum is n. Search only a <= n-a to avoid duplicates.,Use the sieve of Eratosthenes to mark composite numbers up to n. Start marking multiples of each prime at its square.,For each a from 2 through n/2, check whether both a and n-a are prime.,Append each matching pair in increasing order of a.

## Worked example

For n=10, the pairs are [3,7] and [5,5]. The pair [7,3] is skipped because it repeats [3,7].

## Time and space

The sieve takes O(n log log n) time and O(n) space. Checking pairs takes O(n) time.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
