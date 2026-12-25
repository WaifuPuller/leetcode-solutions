# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Check that rows and columns match one of two complementary patterns.
2. Check that the number of each pattern permits alternation.
3. Count swaps needed for row and column arrangements.
4. Add the two counts.

The masks encode a row or column as bits and compare it with alternating bit patterns.

## Example

A board [[0,1],[1,0]] is already a chessboard, so return 0.

## Cost

O(n²) time. Bitmask versions use O(1) machine words for the patterns.

A swap exchanges two misplaced rows or columns.
