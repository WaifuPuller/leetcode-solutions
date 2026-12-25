# 152. Maximum Product Subarray

[Open on LeetCode](https://leetcode.com/problems/maximum-product-subarray/)

## The problem

Find the largest product of a nonempty consecutive part of the array.

## Concepts from the beginning

A negative number can turn the smallest product into the largest. Track both the maximum and minimum product ending at each position.

## Step by step

1. Initialize the best answer and both ending products to the first value.
2. For each next value x, consider starting at x, multiplying the prior maximum by x, or multiplying the prior minimum by x.
3. Save the largest and smallest of those three products as the new ending products.
4. Update the overall answer with the new maximum.

## Walk through an example

For [2,3,-2,4], the best product is 6 from [2,3]. For [-2,3,-4], the minimum ending product -6 becomes 24 when multiplied by -4.

## Cost and implementation details

O(n) time and O(1) auxiliary space for the running products.

The Python slice of the remaining input may allocate O(n) space. Index-based loops can avoid that allocation.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-subarray/submissions/2224576855/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-subarray/submissions/2224576944/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-subarray/submissions/2224577027/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-subarray/submissions/2224577139/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0152.Maximum%20Product%20Subarray/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
