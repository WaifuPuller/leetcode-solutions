# Number of Enclaves in Python

## What the input means

A grid contains land (1) and water (0). Count land cells that cannot reach the boundary by moving up, down, left or right through land.

## Code walkthrough

1. Find every land cell on the outer boundary. Mark it as water and put it on a stack.
2. Pop a cell and inspect its four neighbors. For each unvisited land neighbor inside the grid, mark it as water and push it.
3. Continue until the stack is empty. Every land cell connected to the boundary has now been removed.
4. Count the remaining ones. They are the enclosed land cells. This approach modifies the input grid.

## Language notes

Tuples hold row and column indexes. Marking a cell before pushing prevents duplicate visits.

## Example

In a 3 by 3 grid with only the center equal to 1, no boundary land is found. The center remains and the answer is 1. If the cell above it is also 1, both are removed and the answer is 0.

## Time and space

Time O(RC) for R rows and C columns. Each cell is visited at most once. The stack uses O(RC) space in the worst case.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-enclaves/submissions/2226810766/).
