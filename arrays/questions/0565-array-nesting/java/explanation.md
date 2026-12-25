# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Visit each index that has not been processed.
2. Follow its values until the cycle closes.
3. Mark visited indices and count the cycle length.
4. Keep the longest length.

The visited array prevents traversing a cycle more than once.

## Example

For [5,4,0,3,1,6,2], the cycle 0→5→6→2→0 has length 4.

## Cost

O(n) time and O(n) space.

Each index belongs to exactly one cycle.
