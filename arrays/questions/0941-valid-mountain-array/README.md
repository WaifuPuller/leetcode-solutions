# 941. Valid Mountain Array

[Open on LeetCode](https://leetcode.com/problems/valid-mountain-array/)

## The problem

Return true if the array strictly increases to one peak and then strictly decreases. Both the climb and descent must contain at least one step.

## Start with the basics

Strictly increasing means each next value is larger. Strictly decreasing means each next value is smaller. Equal adjacent values satisfy neither rule.

## Algorithm

Walk uphill while the next value is larger. Reject if no climb occurred or the peak is the last element. Then walk downhill while the next value is smaller. Accept only if the scan reaches the end.

## Example

For [0,3,2,1], the climb reaches index 1. The descent reaches index 3, so the answer is true. For [0,2,2,1], the equal middle values stop the descent and the answer is false.

## Cost

The index moves forward at most n - 1 times, giving O(n) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/valid-mountain-array/submissions/2225805945/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/valid-mountain-array/submissions/2225806061/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/valid-mountain-array/submissions/2225806198/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/valid-mountain-array/submissions/2225806372/)
