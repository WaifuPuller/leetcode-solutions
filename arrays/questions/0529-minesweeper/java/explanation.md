# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. If the clicked cell is a mine, mark it X.
2. Otherwise count mines in the eight neighboring directions.
3. Write the count if positive. If zero, write B and visit adjacent hidden cells.

The nested neighbor loops include diagonal cells as well as horizontal and vertical ones.

## Example

Clicking a hidden cell next to one mine reveals the character 1.

## Cost

O(rows × columns) time and recursion space in the worst case.

Mark a blank cell before exploring neighbors to avoid revisiting it.
