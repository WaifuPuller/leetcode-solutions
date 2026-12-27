# 766. Toeplitz Matrix

[Open on LeetCode](https://leetcode.com/problems/toeplitz-matrix/)

## The problem

Check whether every top-left to bottom-right diagonal of a matrix has a constant value.

## Concepts from the beginning

Each cell outside the first row and column must equal its upper-left neighbor.

## Step by step

1. Visit cells starting at row 1 and column 1.
2. Compare each cell with the cell one row up and one column left.
3. Return false on a mismatch, or true after all checks.

## Walk through an example

[[1,2,3],[4,1,2]] satisfies the condition.

## Cost and implementation details

O(rows × columns) time and O(1) space.

The first row and column start diagonals and need no predecessor.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/toeplitz-matrix/submissions/2225599134/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/toeplitz-matrix/submissions/2225598584/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/toeplitz-matrix/submissions/2225597139/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/toeplitz-matrix/submissions/2225599644/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0766.Toeplitz%20Matrix/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
