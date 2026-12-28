# 1157. Online Majority Element In Subarray

[Open the problem on LeetCode](https://leetcode.com/problems/online-majority-element-in-subarray/)

## What the problem asks

Answer queries on an array. Each query gives inclusive left and right indices and a threshold greater than half the range length. Return the value appearing at least threshold times, or −1 if none exists.

## How to solve it

1. Build a segment tree. Each node stores a candidate value and a balance after canceling pairs of different values.
2. At each leaf the candidate is the array value with balance 1. Merge nodes by adding equal candidates or subtracting the smaller balance from the larger.
3. Keep a sorted list of occurrence indices for each value while building the tree.
4. For a query, combine the tree nodes covering the requested range. A true majority cannot be eliminated by canceling unequal pairs, so it must be the resulting candidate.
5. Use two binary searches in the candidate’s occurrence list to count its positions inside the range. Return the candidate only if this count reaches the threshold.

## Walkthrough

For [1,1,2,2,1,1], query [0,5] with threshold 4. Cancellation leaves candidate 1. Its positions are 0,1,4,5, so the count is 4 and the answer is 1.

## Complexity

Build time O(n), space O(n). Each query takes O(log n) time for the tree and binary searches.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
