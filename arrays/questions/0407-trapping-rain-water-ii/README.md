# 407. Trapping Rain Water II

[Open on LeetCode](https://leetcode.com/problems/trapping-rain-water-ii/)

## The problem

Calculate how much rainwater can be trapped in a two dimensional height map.

## Concepts from the beginning

The lowest boundary cell controls how much water can reach its neighbors. A min heap processes the lowest known boundary first.

## Step by step

1. Add all border cells to a min heap and mark them visited.
2. Pop the lowest boundary cell and examine its unvisited neighbors.
3. A lower neighbor holds the difference between the boundary height and its own height.
4. Push the neighbor with effective height equal to the larger of the two, and continue.

## Walk through an example

A 3 by 3 grid with border height 3 and center height 1 holds 2 units of water in the center.

## Cost and implementation details

O(rows·columns·log(rows·columns)) time and O(rows·columns) space.

Mark a cell when inserting it so it is processed only once.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/trapping-rain-water-ii/submissions/2224618685/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/trapping-rain-water-ii/submissions/2224618814/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/trapping-rain-water-ii/submissions/2224618917/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/trapping-rain-water-ii/submissions/2224619076/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0407.Trapping%20Rain%20Water%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
