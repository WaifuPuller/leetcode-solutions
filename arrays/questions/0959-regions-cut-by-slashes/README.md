# 959. Regions Cut By Slashes

[Open on LeetCode](https://leetcode.com/problems/regions-cut-by-slashes/)

## The problem

Each cell of a square grid contains a slash, a backslash or a space. Count the regions formed by these dividing lines.

## Start with the basics

Divide each cell conceptually into four triangles: top, right, bottom and left. Union-find tracks which triangles are connected. Initially every triangle is its own region.

## Algorithm

Join triangles inside each cell according to its character. A slash joins top with left and right with bottom. A backslash joins top with right and bottom with left. A space joins all four. Also join neighboring triangles across cell boundaries. Count successful unions to reduce the region count.

## Example

A single slash cell contains two regions. Four triangles begin separately, and two internal unions leave two connected groups.

## Cost

There are 4n² triangles and a constant number of unions per cell. With path compression, time is nearly O(n²) and space is O(n²).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/regions-cut-by-slashes/submissions/2225824066/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/regions-cut-by-slashes/submissions/2225824280/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/regions-cut-by-slashes/submissions/2225824578/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/regions-cut-by-slashes/submissions/2225824695/)
