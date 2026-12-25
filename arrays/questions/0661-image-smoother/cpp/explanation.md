# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Allocate an output grid of the same shape.
2. For each cell, sum valid neighboring values and count them.
3. Store the integer quotient of sum and count.

The boundary check prevents indexing outside the grid.

## Example

A corner of a 2 by 2 image averages all four cells.

## Cost

O(rows × columns) time and output space.

Read from the original image so earlier results do not affect later averages.
