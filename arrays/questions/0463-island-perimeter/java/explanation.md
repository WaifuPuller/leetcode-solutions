# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Add four for every land cell.
2. Check the cell below and the cell to the right.
3. Subtract two for each shared land edge, counting each edge once.

The boundary tests ensure the next row or column exists before accessing it.

## Example

Two side-by-side land cells have perimeter 4 + 4 − 2 = 6.

## Cost

O(rows × columns) time, O(1) extra space.

Only checking down and right avoids subtracting shared edges twice.
