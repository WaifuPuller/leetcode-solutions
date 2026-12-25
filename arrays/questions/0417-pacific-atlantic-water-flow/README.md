# 417. Pacific Atlantic Water Flow

[Open on LeetCode](https://leetcode.com/problems/pacific-atlantic-water-flow/)

## The problem

Find cells from which water can flow to both the Pacific and Atlantic edges of a height grid.

## Concepts from the beginning

Water flows downhill or across equal heights. Reverse the search from each ocean, moving to equal or higher neighbors.

## Step by step

1. Start one search at the top and left edges and another at the bottom and right edges.
2. For each search, visit unvisited neighbors whose height is at least the current height.
3. Mark all cells reachable from each ocean.
4. Return cells marked by both searches.

## Walk through an example

In a single cell grid, the cell touches both oceans, so return [[0,0]].

## Cost and implementation details

O(rows·columns) time and space.

Searching backward avoids starting a new downhill search from every cell.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/pacific-atlantic-water-flow/submissions/2224621718/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/pacific-atlantic-water-flow/submissions/2224621856/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/pacific-atlantic-water-flow/submissions/2224621997/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/pacific-atlantic-water-flow/submissions/2224622135/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0417.Pacific%20Atlantic%20Water%20Flow/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
