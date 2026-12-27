# Python3 walkthrough

## Inputs and output

Given a rectangular matrix, return its transpose. The element at row r and column c becomes the element at row c and column r in the new matrix.

## Read the code in order

1. Read the original row and column counts.
2. Create a result with one row per original column.
3. Loop over each original row and column.
4. Copy matrix[r][c] into result[c][r].
5. Return the result.

## Trace an example

For [[1,2,3],[4,5,6]], the first column [1,4] becomes the first row. The result is [[1,4],[2,5],[3,6]].

## Language details

range generates the indexes used by the nested loops. Separate lists prevent changes in one row from affecting another.

## Cost

Every cell is copied once, so time is O(rows × columns). The result requires O(rows × columns) space.
