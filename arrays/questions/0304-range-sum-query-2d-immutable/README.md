# 304. Range Sum Query 2D - Immutable

[Open on LeetCode](https://leetcode.com/problems/range-sum-query-2d-immutable/)

## The problem

Build a matrix object that returns the sum of any inclusive rectangular region.

## Concepts from the beginning

A two dimensional prefix table stores the sum above and left of each boundary. Inclusion and exclusion recover any rectangle.

## Step by step

1. Allocate a prefix table with an extra zero row and column.
2. For each cell, add its value to the prefix above and the prefix to the left, then subtract the overlapping prefix.
3. For a query, take the prefix ending at the lower right boundary.
4. Subtract the regions above and left of the rectangle, then add their overlap back.

## Walk through an example

For [[1,2],[3,4]], the whole prefix total is 10. The right column is 10 minus the left column total 4, giving 6.

## Cost and implementation details

O(rows·columns) construction time and space. Each query takes O(1) time.

The extra border makes rectangles starting in the first row or column easy to calculate.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-2d-immutable/submissions/2224591610/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-2d-immutable/submissions/2224591737/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-2d-immutable/submissions/2224591886/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-2d-immutable/submissions/2224592026/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0304.Range%20Sum%20Query%202D%20-%20Immutable/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
