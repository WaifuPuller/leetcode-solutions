# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Initialize three slots with a value smaller than any input.
2. Skip a number already in a slot.
3. Insert a new number into its correct slot, shifting smaller values down.
4. Return the third slot if it was filled, otherwise return the first.

The three slots hold distinct maxima. Skip duplicates, then shift values down when a larger number enters a slot. Return the third slot if it was filled.

## Example

For [2,2,3,1], the distinct values are 3,2,1, so return 1.

## Cost

O(n) time and O(1) space.

Skipping duplicates is essential because the requested maximum is distinct.
