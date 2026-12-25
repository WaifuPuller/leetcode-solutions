# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. On insert, append the value and record its index in the map.
2. On remove, choose one stored index for the value. Move the last array value into that position.
3. Update the index sets for both values, then remove the last array slot. Remove an empty map entry.
4. For getRandom, choose a random array index so duplicates are sampled in proportion to their count.

The value list permits random access. The map holds every index for each value. Remove one index, move the last value into the hole if needed, and update its index set before removing the last slot.

## Example

Insert 1, 1 and 2. The array is [1,1,2]. Removing one 1 may move 2 into its slot, leaving [2,1]. Each remaining slot is equally likely to be chosen.

## Cost

Average O(1) per operation and O(n) space for values and indices.

The moved value can equal the removed value. Update the index sets carefully in that case.
