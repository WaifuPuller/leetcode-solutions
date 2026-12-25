# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count each task type.
2. Find the largest frequency f and the number of types tied at f.
3. Compute (f−1)(n+1) plus the number of tied types.
4. Take the maximum of that bound and the total number of tasks.

The formula counts full blocks before the final occurrence of each most frequent task.

## Example

For [A,A,A,B,B,B] with n=2, the minimum is 8 slots.

## Cost

O(number of tasks) time and O(number of task types) space.

If enough other tasks exist, no idle slots are needed.
