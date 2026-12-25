# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. For each bit position, count numbers with a one.
2. Subtract that count from the length to get the zero count.
3. Add the product of the two counts to the answer.

Shifting right moves the desired bit to the end; masking with 1 extracts it.

## Example

For [4,14,2], the three pair distances are 2, 2 and 2, totaling 6.

## Cost

O(32n) time and O(1) extra space.

Counting one bit at a time avoids enumerating all pairs.
