# 695. Max Area of Island

[Open on LeetCode](https://leetcode.com/problems/max-area-of-island/)

## The problem

Find the largest four-directionally connected island of ones in a binary grid.

## Concepts from the beginning

Explore each island once, marking visited land as water. Track the largest explored area.

## Step by step

1. Scan the grid for land.
2. Explore each connected land component and count its cells.
3. Mark cells as visited before exploring neighbors.
4. Return the maximum count.

## Walk through an example

A grid with one connected group of three ones has maximum area 3.

## Cost and implementation details

O(rows × columns) time and O(rows × columns) worst-case search space.

Python uses an explicit stack to avoid recursion limits. Other versions may use recursion.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/max-area-of-island/submissions/2224700191/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/max-area-of-island/submissions/2224700352/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/max-area-of-island/submissions/2224700506/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/max-area-of-island/submissions/2224700694/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0695.Max%20Area%20of%20Island/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
