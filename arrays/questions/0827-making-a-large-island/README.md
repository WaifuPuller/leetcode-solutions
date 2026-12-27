# 827. Making A Large Island

[Open on LeetCode](https://leetcode.com/problems/making-a-large-island/)

## The problem

In a square grid of zeros and ones, change at most one zero into a one. Return the maximum number of ones in a group connected up, down, left or right.

## Start with the basics

A grid has rows and columns. Two land cells are connected when they share an edge. An island is a connected group of land cells. Different islands can touch diagonally without being connected.

## Algorithm

Label each existing island with a distinct number and save its area. Then examine each zero. Collect the distinct labels next to it and add their areas plus one for the flipped cell. Keep the largest result. The solution changes the grid's land values to labels while exploring.

## Example

For [[1,0],[0,1]], the two land cells receive different labels and each has area 1. Either zero touches both islands. Flipping it creates an island of size 1 + 1 + 1 = 3. A grid of all ones already has the maximum possible area.

## Cost

For an n by n grid, each cell is visited a constant number of times. Expected time is O(n²) and extra space is O(n²) for the traversal stack and area table.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/making-a-large-island/submissions/2225680993/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/making-a-large-island/submissions/2225681323/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/making-a-large-island/submissions/2225682311/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/making-a-large-island/submissions/2225683072/)
