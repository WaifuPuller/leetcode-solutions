# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute each rectangle's inclusive width and height.
2. Build cumulative point counts.
3. Draw a random rank and binary search the cumulative counts.
4. Choose an integer x and y uniformly inside the selected rectangle.

The prefix list stores cumulative counts. Binary search finds the first total at least as large as the random rank.

## Example

A rectangle with 4 points is selected twice as often as one with 2 points.

## Cost

O(r) initialization and O(log r) per pick for r rectangles.

Inclusive endpoints require adding one to each dimension.
