# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Initialize all slots to −1.
2. Put a value at the slot indexed by its key.
3. Read the slot for get, or reset it to −1 for remove.

The key doubles as an array index.

## Example

After put(1, 10), get(1) returns 10. After remove(1), it returns −1.

## Cost

O(1) per operation and O(U) space for key universe U.

The sentinel −1 is safe because stored values are nonnegative.
