# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Store accepted intervals.
2. Compare a new interval with each stored interval.
3. Reject on overlap; otherwise store it and return true.

The overlap test uses strict inequalities because the end is excluded.

## Example

Booking [10,20) succeeds; [15,25) is rejected; [20,30) succeeds.

## Cost

A simple list takes O(n) per booking and O(n) space. Ordered maps can improve lookup.

Python keeps a sorted list of events, so insertion takes O(n). Java and C++ use ordered maps.
