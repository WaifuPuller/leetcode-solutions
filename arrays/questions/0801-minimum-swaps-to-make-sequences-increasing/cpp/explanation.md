# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Initialize keep to zero and swap to one.
2. Check whether adjacent pairs can remain in the same orientation.
3. Check whether crosswise comparisons allow changing orientation.
4. Update both costs and return their minimum.

The two costs represent the two possible orientations at each position.

## Example

For [1,3,5,4] and [1,2,3,7], swapping the last pair makes both increasing.

## Cost

O(n) time and O(1) space.

The input guarantees at least one valid arrangement.
