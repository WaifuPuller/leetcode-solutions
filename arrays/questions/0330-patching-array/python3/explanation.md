# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Start with x=1, meaning only sum zero is covered.
2. If the next number is at most x, use it and extend coverage by that value.
3. Otherwise add x as a patch, doubling the covered range.
4. Stop when x exceeds n and return the number of patches.

The variable x is the first sum not yet covered. Consume a number no larger than x to extend the covered interval. When none is available, patch with x itself and double the boundary.

## Example

For nums=[1,3] and n=6, use 1 to cover 0..1, then patch 2 to cover 0..3, then use 3 to cover 0..6. One patch is enough.

## Cost

O(m + log n) time and O(1) extra space for m input values.

Choosing x when a patch is needed covers more new sums than any smaller valid patch.
