# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Create an empty board and flags for columns and both diagonal directions.
2. For the current row, try each column whose column and diagonals are free. Mark the queen and flags.
3. Recurse to the next row, then erase the queen and clear the flags to explore another choice.
4. When the row number reaches n, copy the board into the answer.

The recursive function handles one row at a time. The col, dg and udg arrays mark occupied columns and diagonals. The expressions i+j and n-i+j identify the two diagonals. After each recursive call, the code clears the flags and removes the queen so the next column can be tried.

## Example

For n=4, one valid choice of columns by row is [1,3,0,2] using zero-based indices. No columns or diagonal identifiers repeat. The mirrored arrangement is also valid.

## Cost

The search explores up to O(n!) placements, with extra work to copy solutions. Board storage is O(n²), plus O(n) flags and recursion, excluding results.

Cells on one diagonal share i+j. Cells on the other share n-i+j. These identifiers index the flag arrays.
