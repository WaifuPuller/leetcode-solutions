# 907. Sum of Subarray Minimums

[Open on LeetCode](https://leetcode.com/problems/sum-of-subarray-minimums/)

## The problem

For every contiguous, nonempty part of arr, find its smallest value. Add those values and return the remainder after division by 1,000,000,007.

## Start with the basics

A subarray is a consecutive slice of the original array. An index is a position starting at zero. A stack holds positions, with the most recently added position removed first. The remainder operator % keeps the answer within the requested range.

## Algorithm

Count how many subarrays use each position as their minimum. Keep a stack of indices whose values increase strictly. When a smaller or equal value arrives, pop an index. The remaining top is its previous strictly smaller value and the current position is its next smaller or equal value. Multiply the value by the number of choices for each endpoint. The unequal comparison on one side prevents counting equal minima twice.

## Example

For [3,1,2,4], the value 1 at index 1 has two choices for the left endpoint and three for the right endpoint. It contributes 1 × 2 × 3 = 6. The other values contribute 3, 4 and 4, giving 17.

## Cost

Each index is pushed and popped once, so time is O(n). The stack uses O(n) space. Java and C++ use a 64-bit total to avoid overflow during multiplication.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subarray-minimums/submissions/2225776743/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subarray-minimums/submissions/2225777082/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subarray-minimums/submissions/2225777324/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subarray-minimums/submissions/2225777578/)
