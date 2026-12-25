# 542. 01 Matrix

[Open on LeetCode](https://leetcode.com/problems/01-matrix/)

## The problem

For each cell of a binary matrix, find the distance to the nearest zero using horizontal and vertical moves.

## Concepts from the beginning

Start breadth-first search from all zeros simultaneously. Each layer reaches cells one step farther away.

## Step by step

1. Set zero cells to distance zero and enqueue them.
2. Mark other cells as unvisited.
3. Pop a cell and assign each unvisited neighbor its distance plus one.
4. Enqueue newly visited neighbors until the queue is empty.

## Walk through an example

For [[0,1],[1,1]], distances are [[0,1],[1,2]].

## Cost and implementation details

O(rows × columns) time and space.

A multi-source search finds the nearest zero because cells are visited in increasing distance order.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/01-matrix/submissions/2224656441/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/01-matrix/submissions/2224656573/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/01-matrix/submissions/2224656703/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/01-matrix/submissions/2224656871/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0542.01%20Matrix/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
