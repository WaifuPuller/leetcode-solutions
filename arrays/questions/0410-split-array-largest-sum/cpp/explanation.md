# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Set the lower bound to the largest element and the upper bound to the total sum.
2. For a trial limit, scan left to right, starting a new part when the next value would exceed it.
3. If at most k parts are needed, keep the lower half. Otherwise increase the lower bound.
4. Return the smallest feasible limit.

The feasibility check counts parts greedily for a limit. Binary search between the largest input and the total. A feasible limit moves the upper bound down, while an infeasible one moves the lower bound up.

## Example

For [7,2,5,10,8] and k=2, limit 18 allows [7,2,5] and [10,8]. A smaller limit cannot split it into two valid parts.

## Cost

O(n log S) time for total sum S and O(1) extra space.

A feasible split into fewer than k parts can be divided further because values are nonnegative and k is at most n.
