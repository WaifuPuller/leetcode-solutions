# 498. Diagonal Traverse

[Open on LeetCode](https://leetcode.com/problems/diagonal-traverse/)

## The problem

Read a matrix in alternating diagonal order.

## Concepts from the beginning

Cells on a diagonal have the same row plus column index. Alternate the direction after each diagonal.

## Step by step

1. For each possible row-plus-column sum, find the topmost valid cell.
2. Walk down and left along the diagonal.
3. Reverse the collected cells for even diagonal numbers and append them.

## Walk through an example

For [[1,2,3],[4,5,6]], the result is [1,2,4,5,3,6].

## Cost and implementation details

O(mn) time and O(min(m,n)) temporary space excluding output.

The starting coordinates depend on whether the diagonal touches the top or right edge.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/diagonal-traverse/submissions/2224646256/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/diagonal-traverse/submissions/2224646366/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/diagonal-traverse/submissions/2224646479/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/diagonal-traverse/submissions/2224646586/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0498.Diagonal%20Traverse/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
