# 85. Maximal Rectangle

[Open on LeetCode](https://leetcode.com/problems/maximal-rectangle/)

## The problem

Find the largest rectangle containing only 1 cells in a binary matrix.

## Concepts from the beginning

Treat each row as the bottom of a histogram. A column's height is the number of consecutive 1 cells ending at that row.

## Step by step

1. Start with zero heights for all columns.
2. For each row, increase a column's height for a 1 and reset it to zero for a 0.
3. Find the largest histogram rectangle using stacks to compute left and right boundaries.
4. Keep the largest area across all rows.

## Walk through an example

For rows [1,0,1,0,0], [1,0,1,1,1], [1,1,1,1,1], [1,0,0,1,0], the third row produces heights [3,1,3,2,2]. The last three columns give area 6.

## Cost and implementation details

O(rows·columns) time and O(columns) auxiliary space.

The helper computes the width available to each bar from its nearest shorter neighbors.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximal-rectangle/submissions/2224573418/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximal-rectangle/submissions/2224573547/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximal-rectangle/submissions/2224573665/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximal-rectangle/submissions/2224573808/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0085.Maximal%20Rectangle/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
