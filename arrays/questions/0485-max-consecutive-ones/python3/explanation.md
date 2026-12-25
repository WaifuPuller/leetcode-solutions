# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Start both counts at zero.
2. Increment the current run when the value is one.
3. Reset the current run at zero and update the best count as needed.

The loop visits each number once. The running count is reset whenever the sequence breaks.

## Example

For [1,1,0,1], the longest run has length 2.

## Cost

O(n) time, O(1) extra space.

No sorting is needed because consecutive positions matter.
