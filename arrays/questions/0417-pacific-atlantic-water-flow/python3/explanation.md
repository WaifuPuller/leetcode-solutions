# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Start one search at the top and left edges and another at the bottom and right edges.
2. For each search, visit unvisited neighbors whose height is at least the current height.
3. Mark all cells reachable from each ocean.
4. Return cells marked by both searches.

The searches start at opposite ocean borders. Visit equal or higher neighbors, recording each cell once. The intersection of the two visited sets contains cells that can reach both oceans.

## Example

In a single cell grid, the cell touches both oceans, so return [[0,0]].

## Cost

O(rows·columns) time and space.

Searching backward avoids starting a new downhill search from every cell.
