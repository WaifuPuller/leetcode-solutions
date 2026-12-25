# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with the full matrix dimensions.
2. Reduce the row limit to the smallest a.
3. Reduce the column limit to the smallest b.
4. Multiply the two limits.

The running dimensions describe the intersection of all prefix rectangles.

## Example

For a 3 by 3 matrix and operations [2,2], [3,2], the intersection has 4 cells.

## Cost

O(number of operations) time and O(1) extra space.

With no operations, all cells have the maximum value zero.
