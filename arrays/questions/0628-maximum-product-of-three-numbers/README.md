# 628. Maximum Product of Three Numbers

[Open on LeetCode](https://leetcode.com/problems/maximum-product-of-three-numbers/)

## The problem

Find the maximum product of three numbers in an array.

## Concepts from the beginning

A pair of negative numbers can produce a large positive product. Compare the top three values with the largest value times the two smallest.

## Step by step

1. Sort the array.
2. Multiply the three largest values.
3. Multiply the largest and two smallest values.
4. Return the larger product.

## Walk through an example

For [−10,−10,1,3,2], the second choice gives 300.

## Cost and implementation details

O(n log n) time and sorting-dependent space.

The input is sorted in place.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-three-numbers/submissions/2224678298/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-three-numbers/submissions/2224678406/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-three-numbers/submissions/2224678497/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-product-of-three-numbers/submissions/2224678588/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0628.Maximum%20Product%20of%20Three%20Numbers/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
