# 1020. Number of Enclaves

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-enclaves/)

## What the problem asks

A grid contains land (1) and water (0). Count land cells that cannot reach the boundary by moving up, down, left or right through land.

## How to solve it

1. Find every land cell on the outer boundary. Mark it as water and put it on a stack.
2. Pop a cell and inspect its four neighbors. For each unvisited land neighbor inside the grid, mark it as water and push it.
3. Continue until the stack is empty. Every land cell connected to the boundary has now been removed.
4. Count the remaining ones. They are the enclosed land cells. This approach modifies the input grid.

## Walkthrough

In a 3 by 3 grid with only the center equal to 1, no boundary land is found. The center remains and the answer is 1. If the cell above it is also 1, both are removed and the answer is 0.

## Complexity

Time O(RC) for R rows and C columns. Each cell is visited at most once. The stack uses O(RC) space in the worst case.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
