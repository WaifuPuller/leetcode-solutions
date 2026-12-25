# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Compute sums for three adjacent length-k windows.
2. Update the best first window and best first-two combination.
3. Use the best pair with the third window to update the answer.
4. Keep earlier indices when sums tie.

The rolling sums add entering elements and subtract leaving elements.

## Example

For [1,2,1,2,6,7,5,1] and k=2, return [0,3,5].

## Cost

O(n) time. Python uses O(n) space and the rolling versions use O(1) extra space.

Python precomputes window sums and the best left and right indices. Java and C++ use rolling sums.
