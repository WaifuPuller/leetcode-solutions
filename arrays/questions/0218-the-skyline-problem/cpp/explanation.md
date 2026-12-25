# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Collect and sort all left and right edges.
2. At each edge, add buildings that have started to the heap with their heights and right edges.
3. Remove expired buildings from the top until the top is active. Its height is the current skyline height, or zero if the heap is empty.
4. Add a key point only when the current height differs from the previous height.

The edges list contains positions where the skyline can change. The heap stores height and the building's right edge. Add newly started buildings, remove expired top entries, then compare the current maximum height with the last saved height.

## Example

For buildings [2,9,10] and [3,7,15], the skyline rises to 10 at 2, rises to 15 at 3, returns to 10 at 7 and reaches 0 at 9.

## Cost

O(n log n) time and O(n) space for edges and heap entries.

Buildings are sorted by left edge in the input. Expired entries below the heap top can be removed later.
