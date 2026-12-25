# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Create a zero-filled grid. Start at the top-left corner facing right.
2. Write the next number into the current cell.
3. Look one step ahead. If it is outside the grid or already filled, turn clockwise.
4. Move to the next cell and repeat until n² numbers have been written.

The variables i and j hold the current row and column. k selects a direction in dirs. Each iteration writes v, calculates the next coordinates and turns if that cell is blocked. The final coordinate update uses the possibly changed direction.

## Example

For n=3, write 1,2,3 across the top, then 4,5 down the right side, 6,7 across the bottom, 8 up the left and 9 in the center. The rows are [1,2,3], [8,9,4], [7,6,5].

## Cost

O(n²) time and O(1) auxiliary space beyond the O(n²) output matrix.

The direction array stores row and column changes in clockwise order. Zero marks an unfilled cell.
