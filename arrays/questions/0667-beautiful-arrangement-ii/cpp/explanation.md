# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Alternate low and high values for the first k positions.
2. Append remaining values in the direction chosen by the parity of k.
3. Return the permutation.

The low and high pointers delimit unused numbers. The parity of k chooses which end to append next.

## Example

For n=5 and k=2, [1,5,4,3,2] has differences 4,1,1,1, giving 2 distinct differences.

## Cost

O(n) time and O(n) output space.

The implementation alternates k positions, producing k−1 distinct differences, and the remainder introduces difference 1 when needed.
