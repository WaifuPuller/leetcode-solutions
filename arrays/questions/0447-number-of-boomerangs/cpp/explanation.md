# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. For each anchor point, start an empty distance counter.
2. For every point, compute squared distance and count earlier points with that distance.
3. Double the total to account for the two orders of each pair.

The counter remembers how often each distance occurred. Adding the previous count forms a new unordered pair with each earlier point.

## Example

For points (0,0), (1,0), (0,1), the origin contributes two ordered triples.

## Cost

O(n²) expected time and O(n) space.

Distinct input points make the zero-distance entry harmless.
