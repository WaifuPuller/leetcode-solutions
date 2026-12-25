# 503. Next Greater Element II

[Open on LeetCode](https://leetcode.com/problems/next-greater-element-ii/)

## The problem

Find the next greater value to the right of each element in a circular array.

## Concepts from the beginning

A decreasing stack stores possible greater values. Scanning twice handles wrapping around.

## Step by step

1. Scan indices backward across two virtual copies.
2. Remove stack values less than or equal to the current value.
3. Record the remaining top, or −1 if none, and push the current value.

## Walk through an example

For [1,2,1], the answers are [2,−1,2].

## Cost and implementation details

O(n) time and O(n) space.

Modulo maps virtual indices back to the original array.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-ii/submissions/2224647843/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-ii/submissions/2224647937/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-ii/submissions/2224648033/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/next-greater-element-ii/submissions/2224648151/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0503.Next%20Greater%20Element%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
