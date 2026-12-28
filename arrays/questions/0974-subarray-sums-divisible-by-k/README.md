# 974. Subarray Sums Divisible by K

[Open on LeetCode](https://leetcode.com/problems/subarray-sums-divisible-by-k/)

## The problem

Count nonempty contiguous subarrays whose sum is divisible by k.

## Start with the basics

A prefix sum is the sum from the beginning through a position. Two prefix sums with the same remainder modulo k differ by a multiple of k. Their difference is the sum of the intervening subarray.

## Algorithm

Keep the remainder of the running prefix sum and count earlier prefixes with each remainder. Each earlier prefix with the same remainder gives one valid subarray ending here. Start with one empty prefix of remainder zero.

## Example

For [4,5,0,-2,-3,1] and k = 5, the prefix remainders including the empty prefix are [0,4,4,4,2,4,0]. Matching pairs of remainders give seven valid subarrays.

## Cost

The scan takes O(n) time. At most k different remainders are stored, using O(k) space.

## Verification status

All four languages were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sums-divisible-by-k/submissions/2225836041/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sums-divisible-by-k/submissions/2226486622/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sums-divisible-by-k/submissions/2226485465/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sums-divisible-by-k/submissions/2226488085/)
