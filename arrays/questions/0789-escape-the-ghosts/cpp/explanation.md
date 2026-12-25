# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Compute your distance from the origin to the target.
2. Compute each ghost's distance to the target.
3. Return true only if every ghost takes strictly longer.

Absolute differences give the number of steps along each axis.

## Example

For target [1,1] and ghost [2,0], both distances are 2, so return false.

## Cost

O(g) time and O(1) space for g ghosts.

A ghost can choose to go directly to the target.
