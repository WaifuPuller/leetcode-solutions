# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Add all border cells to a min heap and mark them visited.
2. Pop the lowest boundary cell and examine its unvisited neighbors.
3. A lower neighbor holds the difference between the boundary height and its own height.
4. Push the neighbor with effective height equal to the larger of the two, and continue.

The heap holds the lowest effective boundary heights. Pop one cell, examine its neighbors, and add any trapped water. Push each new cell with the higher of its own height and the boundary height.

## Example

A 3 by 3 grid with border height 3 and center height 1 holds 2 units of water in the center.

## Cost

O(rows·columns·log(rows·columns)) time and O(rows·columns) space.

Mark a cell when inserting it so it is processed only once.
