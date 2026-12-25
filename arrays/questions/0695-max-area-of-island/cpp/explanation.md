# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan the grid for land.
2. Explore each connected land component and count its cells.
3. Mark cells as visited before exploring neighbors.
4. Return the maximum count.

The search checks bounds before visiting each of the four neighbors.

## Example

A grid with one connected group of three ones has maximum area 3.

## Cost

O(rows × columns) time and O(rows × columns) worst-case search space.

Python uses an explicit stack to avoid recursion limits. Other versions may use recursion.
