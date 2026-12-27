# 789. Escape The Ghosts

[Open on LeetCode](https://leetcode.com/problems/escape-the-ghosts/)

## The problem

Determine whether you can reach a target before any ghosts can reach it.

## Concepts from the beginning

On an unobstructed grid, the shortest path length is Manhattan distance, the sum of horizontal and vertical distances.

## Step by step

1. Compute your distance from the origin to the target.
2. Compute each ghost's distance to the target.
3. Return true only if every ghost takes strictly longer.

## Walk through an example

For target [1,1] and ghost [2,0], both distances are 2, so return false.

## Cost and implementation details

O(g) time and O(1) space for g ghosts.

A ghost can choose to go directly to the target.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/escape-the-ghosts/submissions/2225632621/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/escape-the-ghosts/submissions/2225631907/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/escape-the-ghosts/submissions/2225631196/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/escape-the-ghosts/submissions/2225630491/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0789.Escape%20The%20Ghosts/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
