# 932. Beautiful Array

[Open on LeetCode](https://leetcode.com/problems/beautiful-array/)

## The problem

Return a permutation of 1 through n such that no three indices i < k < j satisfy 2 × nums[k] = nums[i] + nums[j].

## Start with the basics

A permutation contains each number exactly once. The forbidden equality means the middle value is the average of the two outer values. Two odd numbers have an even sum, while an odd and an even number have an odd sum.

## Algorithm

Start with [1]. From a beautiful sequence, form odd values 2x - 1 and even values 2x, discarding values above n. Concatenate odds then evens. Within either group the transformation preserves the absence of an arithmetic triple. Across groups the endpoints have different parity, so their sum cannot equal twice an integer. Repeat until all values appear.

## Example

For n = 4, [1] becomes [1,2], then [1,3,2,4]. The odd group and even group each preserve the property, and no cross-group endpoints can form the forbidden equality.

## Cost

The sequence grows roughly by doubling until it contains n values. The total work and auxiliary space are O(n).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-array/submissions/2225800081/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-array/submissions/2225800196/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-array/submissions/2225800318/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-array/submissions/2225800522/)
