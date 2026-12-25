# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Build a map from employee ID to record.
2. Look up the requested employee.
3. Add their importance and the totals for each subordinate.

The recursive helper returns the total for one employee's subtree.

## Example

If a manager has importance 5 and two subordinates have 2 and 3, return 10.

## Cost

O(n) time and O(n) map space, plus recursion depth.

The hierarchy is a tree under the problem constraints.
