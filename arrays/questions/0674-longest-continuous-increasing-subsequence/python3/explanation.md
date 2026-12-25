# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Start with a run of length one.
2. Extend when the next value is larger than its predecessor.
3. Reset to one otherwise and update the best length.

The comparison is with the immediately previous value because the run must be contiguous.

## Example

For [1,3,5,4,7], the longest run has length 3.

## Cost

O(n) time and O(1) auxiliary space.

The input is nonempty under the problem constraints.
