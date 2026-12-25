# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Initialize both lengths at every position to one.
2. For each pair of positions, compare their values.
3. An upward step extends a downward sequence, and a downward step extends an upward sequence.
4. Return the largest length found.

The f and g tables track paths ending with an upward or downward step. For every earlier position, compare the two values and extend the opposite state. Equal values cannot extend a path.

## Example

For [1,7,4,9,2,5], differences alternate up, down, up, down, up. All six values form a wiggle subsequence.

## Cost

O(n²) time and O(n) space for the two tables.

Equal values cannot create a positive or negative step.
