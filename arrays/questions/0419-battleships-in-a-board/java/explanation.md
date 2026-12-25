# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Scan every cell.
2. Skip water and any X with an X above or to the left.
3. Count each remaining X as one ship.

The nested loops use i for the row and j for the column. The continue statement skips a cell without ending the scan.

## Example

For ["XX.", "...", "..X"], the first X in each ship is counted, giving 2.

## Cost

O(rows × columns) time and O(1) extra space.

The boundary checks prevent reading outside the board.
