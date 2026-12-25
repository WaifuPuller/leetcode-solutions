# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Convert HH:MM to minutes.
2. Sort the minute values.
3. Add the first value plus 1440 to handle midnight.
4. Find the smallest adjacent difference.

The appended value lets the same adjacent-gap calculation handle the clock wrap.

## Example

For [23:59,00:00], the difference across midnight is 1 minute.

## Cost

O(n log n) time and O(n) space.

More than 1440 times guarantees a duplicate minute.
