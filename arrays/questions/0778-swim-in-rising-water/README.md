# 778. Swim in Rising Water

[Open on LeetCode](https://leetcode.com/problems/swim-in-rising-water/)

## The problem

Find the earliest water level at which a path connects the top-left and bottom-right cells of a square elevation grid.

## Concepts from the beginning

Activate cells in increasing elevation order and join adjacent active cells with disjoint sets.

## Step by step

1. Map each elevation to its cell index.
2. Activate cells from lowest to highest.
3. Union the new cell with active neighbors.
4. Return the current elevation when the endpoints are connected.

## Walk through an example

For [[0,2],[1,3]], the answer is 3.

## Cost and implementation details

Python's priority queue takes O(n² log n) time and O(n²) space. Union-find versions use near-linear time.

Python searches by the smallest maximum elevation along a path. Java and C++ activate cells and join components.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/swim-in-rising-water/submissions/2225615131/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/swim-in-rising-water/submissions/2225615799/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/swim-in-rising-water/submissions/2225616577/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/swim-in-rising-water/submissions/2225617843/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0778.Swim%20in%20Rising%20Water/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
