# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Save the starting color.
2. If it already equals the new color, return the image.
3. Visit connected cells and change their color.
4. Return the modified image.

The original color determines which neighbors belong to the region.

## Example

Filling the top-left of [[1,1],[1,0]] with 2 gives [[2,2],[2,0]].

## Cost

O(rows × columns) time and worst-case search space.

Mark a cell before adding its neighbors to avoid repeated visits.
