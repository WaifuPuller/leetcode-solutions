# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Start two pointers at each unprocessed position.
2. Advance one pointer once and the other twice while direction stays consistent.
3. Return true for a meeting in a multi-element cycle. Mark explored paths so they are not searched again.

The helper computes the next index. A zero marks an explored position, and multiplying signs checks whether two moves have the same direction.

## Example

For [2,−1,1,2,2], positions 0, 2 and 3 form a forward cycle.

## Cost

O(n) time and O(1) extra space.

Marking visited entries changes the input. Modulo wraps indices around the array.
