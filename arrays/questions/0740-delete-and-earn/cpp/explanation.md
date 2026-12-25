# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sum the points for each distinct value.
2. For each value in increasing order, compare skipping it with taking its weight plus the best result two values earlier.
3. Return the best total.

The two rolling totals represent the previous two dynamic programming states.

## Example

For [3,4,2], take 2 and 4 for 6 points.

## Cost

O(n + M) time and O(M) space for maximum value M.

The Python version starts with zero for both earlier states.
