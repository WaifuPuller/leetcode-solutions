# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions.

1. Push the value as a new chunk when it is at least the previous maximum.
2. Otherwise pop overlapping chunks and retain their maximum.
3. Push the merged maximum and return the stack size.

Each stack entry summarizes one chunk by its maximum.

## Example

For [2,1,3,4], chunks [2,1], [3], [4] give 3.

## Cost

O(n) time and O(n) space.

Duplicate values are allowed.
