# 2584. Split the Array to Make Coprime Products

[Open the problem on LeetCode](https://leetcode.com/problems/split-the-array-to-make-coprime-products/)

## What the problem asks

Find the smallest index at which to split nums into two nonempty parts whose products are coprime. Return -1 if no such split exists.

## Step-by-step solution

1. Two products are coprime when no prime factor occurs on both sides of the split.
2. Factor each number into its distinct primes and record the last index where each prime appears.
3. Scan possible split positions from left to right. far is the largest last index of any prime seen so far.
4. If far equals the current index, every prime on the left ends here or earlier. Return that index. If no position works, return -1.

## Worked example

For [4,7,8,3,5], prime 2 occurs at indices 0 and 2. At index 2 all primes seen on the left have ended, so splitting after 8 is valid.

## Time and space

Trial division takes O(n sqrt(V)) in the worst case for maximum value V. Space O(n log V) for the distinct prime factors and last-index map.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
