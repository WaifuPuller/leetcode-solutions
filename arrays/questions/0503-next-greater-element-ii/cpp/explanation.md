# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan indices backward across two virtual copies.
2. Remove stack values less than or equal to the current value.
3. Record the remaining top, or −1 if none, and push the current value.

Each number enters and leaves the stack at most twice.

## Example

For [1,2,1], the answers are [2,−1,2].

## Cost

O(n) time and O(n) space.

Modulo maps virtual indices back to the original array.
