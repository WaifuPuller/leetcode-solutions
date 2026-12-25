# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Query the maximum height over the square's span.
2. Add the square's side length to that height.
3. Assign the new height across the span.
4. Record the maximum height seen so far.

The Python slice represents the half-open interval from the left edge to the right edge. Assigning the new height replaces each covered interval.

## Example

For [[1,2],[2,3],[6,1]], the running heights are [2,5,5].

## Cost

The segment-tree versions use logarithmic range operations over the coordinate domain. A compressed-array version can take O(n²) time.

Python compresses boundaries and updates a height array. Java and C++ use a segment tree.
