# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Check that the old and new cell counts match.
2. Allocate the new matrix.
3. For each linear index, compute old and new row and column positions.
4. Copy the value into its new position.

Integer division gives the row and remainder gives the column.

## Example

[[1,2],[3,4]] reshaped to 1 by 4 becomes [[1,2,3,4]].

## Cost

O(mn) time and O(mn) output space.

The column count determines how many cells fit in each row.
