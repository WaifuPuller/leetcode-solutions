# 749. Contain Virus

[Open on LeetCode](https://leetcode.com/problems/contain-virus/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Simulate a grid of infected cells. Each round, isolate the region threatening the most uninfected cells, then spread the other regions. Count the walls built.

## Concepts from the beginning

A connected region consists of infected cells joined horizontally or vertically. Its frontier contains distinct adjacent uninfected cells.

## Step by step

1. Find each connected infected region and its frontier.
2. Count the edges from each region to uninfected cells.
3. Add the wall count for the region with the largest frontier and mark it isolated.
4. Spread the other regions and repeat until no frontier remains.

## Walk through an example

A single infected cell with four uninfected neighbors needs four walls.

## Cost and implementation details

Each round scans the grid. Worst-case O((rows × columns)²) time and O(rows × columns) space.

The grid uses 1 for active cells and −1 for isolated cells. This is an abstract grid simulation.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/contain-virus/submissions/2224722478/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/contain-virus/submissions/2224722694/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/contain-virus/submissions/2224722905/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0749.Contain%20Virus/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
