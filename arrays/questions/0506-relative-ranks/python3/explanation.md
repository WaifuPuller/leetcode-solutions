# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Make a list of indices.
2. Sort indices by the corresponding scores from largest to smallest.
3. Write the medal or numeric rank into the answer at each original index.

The sorted index tells us where to write each rank in the output.

## Example

Scores [10,3,8] produce [Gold Medal,Bronze Medal,Silver Medal].

## Cost

O(n log n) time and O(n) space.

Scores are distinct under the problem constraints.
