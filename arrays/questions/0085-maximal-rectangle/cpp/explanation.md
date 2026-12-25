# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with zero heights for all columns.
2. For each row, increase a column's height for a 1 and reset it to zero for a 0.
3. Find the largest histogram rectangle using stacks to compute left and right boundaries.
4. Keep the largest area across all rows.

The heights array is updated for each row. The helper finds the nearest shorter bar on both sides using stacks. The rectangle for a bar has height heights[i] and width right[i] minus left[i] minus one.

## Example

For rows [1,0,1,0,0], [1,0,1,1,1], [1,1,1,1,1], [1,0,0,1,0], the third row produces heights [3,1,3,2,2]. The last three columns give area 6.

## Cost

O(rows·columns) time and O(columns) auxiliary space.

The helper computes the width available to each bar from its nearest shorter neighbors.
