# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Scan from the third position onward.
2. Track the largest value at least two positions earlier.
3. Return false if that maximum exceeds the current value.
4. Return true if no such pair exists.

The running maximum excludes the immediate predecessor.

## Example

For [1,0,2], the only inversion is adjacent, so return true.

## Cost

O(n) time and O(1) space.

The input is a permutation of 0 through n−1.
