# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Allocate a prefix table with an extra zero row and column.
2. For each cell, add its value to the prefix above and the prefix to the left, then subtract the overlapping prefix.
3. For a query, take the prefix ending at the lower right boundary.
4. Subtract the regions above and left of the rectangle, then add their overlap back.

The table has one extra row and column. Each cell combines the prefix above, the prefix to the left and the current value, removing their overlap. The query uses the same inclusion and exclusion rule for a rectangle.

## Example

For [[1,2],[3,4]], the whole prefix total is 10. The right column is 10 minus the left column total 4, giving 6.

## Cost

O(rows·columns) construction time and space. Each query takes O(1) time.

The extra border makes rectangles starting in the first row or column easy to calculate.
