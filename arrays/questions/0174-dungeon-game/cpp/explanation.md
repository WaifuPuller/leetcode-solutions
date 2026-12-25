# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Create a table with an extra row and column filled with infinity.
2. Set the two virtual neighbors of the exit to 1.
3. Visit cells from bottom-right toward top-left. Choose the smaller requirement of the right and down neighbors, subtract the current cell value, and clamp to at least 1.
4. Return the requirement at the top-left cell.

The table dp holds the health needed on entry to each cell. The loops move backward from the exit. The smaller of the right and down requirements gives the better path, and subtracting the current cell's value gives the entry requirement before clamping to 1.

## Example

For a one-cell dungeon [[-5]], entering with 6 leaves 1 health. For [[5]], entering with 1 is enough. The clamp prevents starting health below 1.

## Cost

O(rows·columns) time and O(rows·columns) auxiliary space.

The extra border prevents the recurrence from choosing a path outside the dungeon.
