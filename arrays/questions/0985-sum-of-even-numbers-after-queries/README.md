# 985. Sum of Even Numbers After Queries

[Open on LeetCode](https://leetcode.com/problems/sum-of-even-numbers-after-queries/)

## Approach

Keep the sum of even values. For each query, subtract the old value if even, update the element, then add the new value if even. Record the sum.

## Example

For nums [1,2] and queries [[1,0],[3,1]], the sums are [4,2]: first 1 becomes 2, then 2 becomes 5.

## Cost

O(n + q) time and O(1) extra space excluding the output.

## Verification status

Draft solutions. LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending
