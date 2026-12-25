# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Visit each row of the matrix.
2. Use binary search to find the target or its insertion position.
3. If the position is within the row and contains the target, return true.
4. Return false after all rows have been searched.

The loop visits each row. Python and C++ use a lower bound, the first position whose value is at least the target. Java uses Arrays.binarySearch. Check whether the search found the target before moving to the next row.

## Example

For rows [1,4,7] and [2,5,9], searching for 5 fails in the first row and succeeds in the second.

## Cost

O(rows·log columns) time and O(1) auxiliary space.

The Python and C++ searches return an insertion position. Java's binarySearch returns a negative value when the target is absent.
