# 840. Magic Squares In Grid

[Open on LeetCode](https://leetcode.com/problems/magic-squares-in-grid/)

## The problem

Count the 3 by 3 portions of a grid that contain each number from 1 to 9 once and have equal sums in every row, column and diagonal.

## Start with the basics

The numbers 1 through 9 add to 45, so each of the three rows must sum to 15. A valid 3 by 3 magic square has 5 in its center. A subgrid is a smaller rectangle within the full grid.

## Algorithm

Try each possible top-left corner of a 3 by 3 square. Reject it if its center is not 5 or its values are not exactly 1 through 9. Check all row, column and diagonal sums against 15. Count squares that pass every check.

## Example

The square [[4,3,8],[9,5,1],[2,7,6]] contains all numbers 1 through 9. Its rows, columns and diagonals each sum to 15, so it counts once. A square of nine 5s fails the distinct-number check.

## Cost

For a grid with R rows and C columns, each candidate takes constant work. Time is O(RC) and extra space is O(1).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/magic-squares-in-grid/submissions/2225694505/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/magic-squares-in-grid/submissions/2225693738/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/magic-squares-in-grid/submissions/2225693041/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/magic-squares-in-grid/submissions/2225692371/)
