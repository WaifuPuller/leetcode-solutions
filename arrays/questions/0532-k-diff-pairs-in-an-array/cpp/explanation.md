# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. For each value, check whether value − k was seen.
2. Also check whether value + k was seen.
3. Add the smaller value of each discovered pair to the answer set.
4. Return the set size.

The answer set stores the smaller endpoint of each distinct pair.

## Example

For [3,1,4,1,5] and k=2, the pairs are (1,3) and (3,5), giving 2.

## Cost

O(n) expected time and O(n) space.

For k=0 a duplicate value creates exactly one pair.
