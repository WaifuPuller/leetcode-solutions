# 51. N-Queens

[Open on LeetCode](https://leetcode.com/problems/n-queens/)

## The problem

Place n queens on an n by n chessboard so no two share a row, column or diagonal. Return every valid board.

## Concepts from the beginning

Place one queen per row. Track occupied columns and diagonals to check a candidate quickly.

## Step by step

1. Create an empty board and flags for columns and both diagonal directions.
2. For the current row, try each column whose column and diagonals are free. Mark the queen and flags.
3. Recurse to the next row, then erase the queen and clear the flags to explore another choice.
4. When the row number reaches n, copy the board into the answer.

## Walk through an example

For n=4, one valid choice of columns by row is [1,3,0,2] using zero-based indices. No columns or diagonal identifiers repeat. The mirrored arrangement is also valid.

## Cost and implementation details

The search explores up to O(n!) placements, with extra work to copy solutions. Board storage is O(n²), plus O(n) flags and recursion, excluding results.

Cells on one diagonal share i+j. Cells on the other share n-i+j. These identifiers index the flag arrays.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/n-queens/submissions/2224566043/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/n-queens/submissions/2224566164/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/n-queens/submissions/2224566288/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/n-queens/submissions/2224566433/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0051.N-Queens/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
