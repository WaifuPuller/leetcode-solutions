# 59. Spiral Matrix II

[Open on LeetCode](https://leetcode.com/problems/spiral-matrix-ii/)

## The problem

Create an n by n matrix containing 1 through n² in clockwise spiral order.

## Concepts from the beginning

A matrix is a grid indexed by row and column. A direction controls which neighboring cell to visit next.

## Step by step

1. Create a zero-filled grid. Start at the top-left corner facing right.
2. Write the next number into the current cell.
3. Look one step ahead. If it is outside the grid or already filled, turn clockwise.
4. Move to the next cell and repeat until n² numbers have been written.

## Walk through an example

For n=3, write 1,2,3 across the top, then 4,5 down the right side, 6,7 across the bottom, 8 up the left and 9 in the center. The rows are [1,2,3], [8,9,4], [7,6,5].

## Cost and implementation details

O(n²) time and O(1) auxiliary space beyond the O(n²) output matrix.

The direction array stores row and column changes in clockwise order. Zero marks an unfilled cell.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-ii/submissions/2224566733/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-ii/submissions/2224566847/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-ii/submissions/2224566950/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-ii/submissions/2224567062/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0059.Spiral%20Matrix%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
