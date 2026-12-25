# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Consider the four orthogonal neighbors of each cell.
2. Follow only neighbors with a strictly larger value.
3. Use memoized results or process the directed graph in layers to avoid repeating work.
4. Return the largest path length.

The Python code counts each cell's larger neighbors, then removes local maxima in layers. Removing a cell reduces the count for its smaller neighbors. The number of layers is the longest path. Java and C++ cache the longest path from each cell using depth first search.

## Example

For [[9,9,4],[6,6,8],[2,1,1]], one path is 1,2,6,9, giving length 4.

## Cost

O(rows·columns) time and space.

Each cell has at most four neighbors. Strict increase makes the directed graph acyclic.
