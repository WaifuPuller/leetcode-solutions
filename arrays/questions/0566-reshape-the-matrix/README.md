# 566. Reshape the Matrix

[Open on LeetCode](https://leetcode.com/problems/reshape-the-matrix/)

## The problem

Reshape a matrix to r rows and c columns while preserving row-major order. Return the original if sizes differ.

## Concepts from the beginning

Treat both shapes as views of the same linear sequence. Division and remainder convert a linear index to coordinates.

## Step by step

1. Check that the old and new cell counts match.
2. Allocate the new matrix.
3. For each linear index, compute old and new row and column positions.
4. Copy the value into its new position.

## Walk through an example

[[1,2],[3,4]] reshaped to 1 by 4 becomes [[1,2,3,4]].

## Cost and implementation details

O(mn) time and O(mn) output space.

The column count determines how many cells fit in each row.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/reshape-the-matrix/submissions/2224665667/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/reshape-the-matrix/submissions/2224665768/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/reshape-the-matrix/submissions/2224665877/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/reshape-the-matrix/submissions/2224665986/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0566.Reshape%20the%20Matrix/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
