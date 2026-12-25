# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count frequencies of all numbers.
2. For each value x, check whether x+1 exists.
3. Maximize the sum of their frequencies.

The counter lookup returns zero for a missing value.

## Example

For [1,3,2,2,5,2,3,7], values 2 and 3 give length 5.

## Cost

O(n) expected time and O(n) space.

A subsequence containing a single distinct value does not qualify.
