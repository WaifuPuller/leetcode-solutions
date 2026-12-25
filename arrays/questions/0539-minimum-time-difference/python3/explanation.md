# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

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
