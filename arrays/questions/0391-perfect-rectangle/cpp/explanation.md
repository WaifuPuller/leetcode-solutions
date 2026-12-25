# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Accumulate rectangle areas and track the smallest and largest coordinates.
2. Count each of the four corners of every rectangle.
3. Check that total area equals the bounding rectangle area and each outer corner appears once.
4. Remove the outer corners. Every remaining corner must occur two or four times.

The code accumulates area and bounds while counting all four corners. Compare the area with the bounding rectangle, check the four outer corners, and require the remaining corner counts to be two or four.

## Example

Two rectangles [0,0,1,1] and [1,0,2,1] have area 2 together. The shared corners occur twice and the four outer corners once, forming an exact cover.

## Cost

Expected O(n) time and O(n) corner storage with a hash map.

Area alone cannot rule out a gap balanced by an overlap, so the corner checks are also needed.
