# 862. Shortest Subarray with Sum at Least K

[Open on LeetCode](https://leetcode.com/problems/shortest-subarray-with-sum-at-least-k/)

## The problem

Given an integer array and a positive target k, find the shortest nonempty contiguous part whose sum is at least k. Return -1 if none exists. Values can be negative.

## Start with the basics

A subarray is a consecutive slice. A prefix sum at index i is the sum of the first i elements. Subtracting prefix[j] from prefix[i] gives the sum from j through i−1. A deque lets us remove indices from either end efficiently.

## Algorithm

Build prefix sums. Maintain a deque of candidate starting indices whose prefix values strictly increase. For each end index, remove qualifying starts from the front while recording lengths. Remove larger or equal prefix values from the back because the new index is a better start for future ends. Append the new index.

## Example

For [2,-1,2] and k = 3, prefixes are [0,2,1,3]. At the last prefix, 3−0 meets the target and gives length 3. No shorter slice qualifies.

## Cost

Each index enters and leaves the deque at most once. Time is O(n) and extra space is O(n).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-subarray-with-sum-at-least-k/submissions/2225724322/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-subarray-with-sum-at-least-k/submissions/2225723242/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-subarray-with-sum-at-least-k/submissions/2225723608/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-subarray-with-sum-at-least-k/submissions/2225723975/)
