# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with the XOR of all numbers from 0 through n.
2. XOR each array value into the result.
3. Return the remaining value because every present number has canceled.

XOR the expected numbers and the input values. Each present value occurs twice in this calculation and cancels, leaving the missing value.

## Example

For [3,0,1], n=3. XOR the expected values 0,1,2,3 with the input. The 0, 1 and 3 pairs cancel, leaving 2.

## Cost

O(n) time and O(1) auxiliary space.

The Java and C++ versions start with n, then XOR each index and value. The Python version combines values 1 through n with the input; zero has no effect.
