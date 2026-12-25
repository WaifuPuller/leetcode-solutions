# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Map each elevation to its cell index.
2. Activate cells from lowest to highest.
3. Union the new cell with active neighbors.
4. Return the current elevation when the endpoints are connected.

The heap holds the maximum elevation reached on each path. The first time the destination is removed, its level is minimal.

## Example

For [[0,2],[1,3]], the answer is 3.

## Cost

Python's priority queue takes O(n² log n) time and O(n²) space. Union-find versions use near-linear time.

Python searches by the smallest maximum elevation along a path. Java and C++ activate cells and join components.
