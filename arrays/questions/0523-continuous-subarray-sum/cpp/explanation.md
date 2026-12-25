# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Store remainder zero at index −1.
2. Accumulate the prefix remainder at each index.
3. If the remainder was seen at least two indices earlier, return true.
4. Otherwise retain its earliest index.

The map associates each remainder with the first index where it occurred.

## Example

For [23,2,4,6,7] and k=6, [2,4] has sum 6.

## Cost

O(n) expected time and O(n) space.

The earliest index gives the longest possible interval for a remainder.
