# 898. Bitwise ORs of Subarrays

[Open on LeetCode](https://leetcode.com/problems/bitwise-ors-of-subarrays/)

## The problem

For every nonempty contiguous subarray of arr, compute the bitwise OR of its values. Return how many distinct results occur.

## Start with the basics

Bitwise OR combines binary digits. A result bit is 1 if either input bit is 1. A subarray is a consecutive slice. Extending a subarray can only add set bits to its OR.

## Algorithm

Maintain the distinct OR results of subarrays ending at the previous position. For each value, start a new set with that value and OR it with each previous result. Add the new results to a global set. Return the global set size.

## Example

For [1,2,4], the ending sets are {1}, {2,3}, and {4,6,7}. Their union is {1,2,3,4,6,7}, so the answer is 6.

## Cost

An ending set has at most B + 1 values for B relevant bits, since each change adds a bit. Expected time is O(n × B) with hash sets. Space is O(n × B) for all results and O(B) for the current ending set.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/bitwise-ors-of-subarrays/submissions/2225765957/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/bitwise-ors-of-subarrays/submissions/2225766208/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/bitwise-ors-of-subarrays/submissions/2225766507/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/bitwise-ors-of-subarrays/submissions/2225766782/)
