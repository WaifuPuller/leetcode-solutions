# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Visit cells starting at row 1 and column 1.
2. Compare each cell with the cell one row up and one column left.
3. Return false on a mismatch, or true after all checks.

The indices i−1 and j−1 identify the upper-left cell.

## Example

[[1,2,3],[4,1,2]] satisfies the condition.

## Cost

O(rows × columns) time and O(1) space.

The first row and column start diagonals and need no predecessor.
