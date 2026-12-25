# 598. Range Addition II

[Open on LeetCode](https://leetcode.com/problems/range-addition-ii/)

## The problem

Count cells with the maximum value after incrementing rectangular prefixes of a zero matrix.

## Concepts from the beginning

Each operation increments the top-left a by b rectangle. The cells incremented by every operation lie in the intersection.

## Step by step

1. Start with the full matrix dimensions.
2. Reduce the row limit to the smallest a.
3. Reduce the column limit to the smallest b.
4. Multiply the two limits.

## Walk through an example

For a 3 by 3 matrix and operations [2,2], [3,2], the intersection has 4 cells.

## Cost and implementation details

O(number of operations) time and O(1) extra space.

With no operations, all cells have the maximum value zero.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/range-addition-ii/submissions/2224671086/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/range-addition-ii/submissions/2224671173/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/range-addition-ii/submissions/2224671834/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/range-addition-ii/submissions/2224671978/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0598.Range%20Addition%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
