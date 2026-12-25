# 329. Longest Increasing Path in a Matrix

[Open on LeetCode](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/)

## The problem

Find the length of the longest strictly increasing path in a matrix, moving up, down, left or right.

## Concepts from the beginning

An increasing path cannot cycle. Memoized depth first search records the best path from each cell. The Python version instead removes cells in layers from the largest ends of paths.

## Step by step

1. Consider the four orthogonal neighbors of each cell.
2. Follow only neighbors with a strictly larger value.
3. Use memoized results or process the directed graph in layers to avoid repeating work.
4. Return the largest path length.

## Walk through an example

For [[9,9,4],[6,6,8],[2,1,1]], one path is 1,2,6,9, giving length 4.

## Cost and implementation details

O(rows·columns) time and space.

Each cell has at most four neighbors. Strict increase makes the directed graph acyclic.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/submissions/2224600750/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/submissions/2224600901/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/submissions/2224601094/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/submissions/2224601246/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0329.Longest%20Increasing%20Path%20in%20a%20Matrix/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
