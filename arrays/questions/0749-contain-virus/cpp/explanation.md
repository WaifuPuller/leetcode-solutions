# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Find each connected infected region and its frontier.
2. Count the edges from each region to uninfected cells.
3. Add the wall count for the region with the largest frontier and mark it isolated.
4. Spread the other regions and repeat until no frontier remains.

The frontier set counts distinct threatened cells while the edge count measures walls.

## Example

A single infected cell with four uninfected neighbors needs four walls.

## Cost

Each round scans the grid. Worst-case O((rows × columns)²) time and O(rows × columns) space.

The grid uses 1 for active cells and −1 for isolated cells. This is an abstract grid simulation.
