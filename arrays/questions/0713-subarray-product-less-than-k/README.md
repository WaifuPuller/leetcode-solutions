# 713. Subarray Product Less Than K

[Open on LeetCode](https://leetcode.com/problems/subarray-product-less-than-k/)

## The problem

Count contiguous subarrays of positive integers whose product is less than k.

## Concepts from the beginning

A sliding window maintains the product. Shrink from the left until the product is below k.

## Step by step

1. Multiply in the next right-hand value.
2. While the product is too large, divide out the leftmost value.
3. Count all valid windows ending at the current right index.

## Walk through an example

For [10,5,2,6] and k=100, there are 8 valid subarrays.

## Cost and implementation details

O(n) time and O(1) space.

If k is at most 1, no positive product qualifies.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-product-less-than-k/submissions/2224707332/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-product-less-than-k/submissions/2224707444/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-product-less-than-k/submissions/2224708129/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-product-less-than-k/submissions/2224708236/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0713.Subarray%20Product%20Less%20Than%20K/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
