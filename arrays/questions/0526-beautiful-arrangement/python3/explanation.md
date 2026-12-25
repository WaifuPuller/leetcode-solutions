# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. For each position, list values divisible by it or dividing it.
2. Try each unused compatible value.
3. Mark it used, recurse to the next position, then unmark it.
4. Count every complete assignment.

Each bit represents a used value in Python. Adding a compatible unused value updates the mask and accumulates the number of ways to reach it.

## Example

For n=2, both [1,2] and [2,1] qualify, so return 2.

## Cost

Python uses O(n²2ⁿ) time and O(2ⁿ) space in the worst case. Java and C++ use backtracking.

The Python version groups partial arrangements by a bit mask. The other versions mark and unmark used values during recursion.
