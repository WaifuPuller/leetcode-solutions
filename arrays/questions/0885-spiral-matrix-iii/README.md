# 885. Spiral Matrix III

[Open on LeetCode](https://leetcode.com/problems/spiral-matrix-iii/)

## The problem

Starting at (rStart,cStart) in a rows-by-cols grid, walk in a clockwise spiral beginning east. Return the grid coordinates in the order visited. The walk can pass outside the grid.

## Start with the basics

A coordinate has a row and a column. Moving east increases the column, south increases the row, west decreases the column and north decreases the row. Only coordinates inside the grid belong in the result.

## Algorithm

Walk east, south, west, north repeatedly. Use each step length twice before increasing it by one. After each step, add the coordinate if it lies inside the grid. Stop after every cell has been recorded.

## Example

Starting at (0,0) in a 2-by-3 grid, the walk begins (0,0), (0,1), (1,1), (1,0). It later travels outside the grid and records (0,2) and (1,2).

## Cost

Let d be the larger grid dimension. The spiral takes O(d²) steps in the worst case, including steps outside the grid. The result uses O(rows × cols) space and the walk uses O(1) additional space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-iii/submissions/2225747898/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-iii/submissions/2225748218/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-iii/submissions/2225748569/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/spiral-matrix-iii/submissions/2225748916/)
