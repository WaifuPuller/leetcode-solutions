# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Store the initial prefix sum zero at index −1.
2. Add one for a one and subtract one for a zero.
3. When a prefix sum repeats, update the longest distance.
4. Store only the first index for each sum.

The difference between indices is the length of the balanced interval.

## Example

For [0,1,0], the longest balanced length is 2.

## Cost

O(n) expected time and O(n) space.

Keeping the earliest occurrence maximizes the length for each sum.
