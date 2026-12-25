# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Start with the duration of the final interval.
2. For each adjacent pair, compute their time gap.
3. Add the smaller of the gap and the duration.

The loop compares adjacent start times. Overlap is counted only once.

## Example

For times [1,4] and duration 2, the intervals cover 4 time units.

## Cost

O(n) time and O(1) extra space.

The times are sorted, so adjacent gaps are nonnegative.
