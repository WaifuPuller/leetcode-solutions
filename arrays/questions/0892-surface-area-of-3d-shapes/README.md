# 892. Surface Area of 3D Shapes

[Open on LeetCode](https://leetcode.com/problems/surface-area-of-3d-shapes/)

## The problem

A square grid contains stacks of unit cubes. Each value is the stack height. Adjacent cubes are glued together. Find the total exposed surface area, including the bottom faces.

## Start with the basics

A unit cube has six faces. A stack of height h has two horizontal faces and 4h side faces. When two neighboring stacks touch, each shared face hides two faces from the surface.

## Algorithm

For each positive height, add 4h + 2. Subtract twice the shared height with the stack above it in the grid and with the stack to its left. This counts each neighboring pair once.

## Example

For [[1,2],[3,4]], the individual stack areas are 6, 10, 14 and 18, totaling 48. Shared heights across adjacent cells total 7, hiding 14 faces. The surface area is 34.

## Cost

Each grid cell is visited once. Time is O(rows × columns) and extra space is O(1).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/surface-area-of-3d-shapes/submissions/2225760669/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/surface-area-of-3d-shapes/submissions/2225759980/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/surface-area-of-3d-shapes/submissions/2225760320/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/surface-area-of-3d-shapes/submissions/2225759647/)
