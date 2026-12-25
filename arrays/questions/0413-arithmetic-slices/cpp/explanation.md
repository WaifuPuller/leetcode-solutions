# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan neighboring pairs and compute their difference.
2. If the difference matches the previous difference, extend the run and increase the number of slices ending here.
3. Otherwise reset that ending count to zero.
4. Add the ending count to the total.

Compare the differences of consecutive pairs. Each time a difference repeats, one more slice ends at the current position than at the previous position. Add that count to the answer.

## Example

For [1,2,3,4], the slices [1,2,3], [2,3,4] and [1,2,3,4] give 3.

## Cost

O(n) time and O(1) auxiliary space.

A run of four equal differences creates multiple overlapping slices.
