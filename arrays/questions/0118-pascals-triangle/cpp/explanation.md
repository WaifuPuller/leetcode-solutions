# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with the first row [1].
2. For each new row, start with 1 and add each adjacent pair from the previous row.
3. Add the final 1 and save the new row.
4. Return the list of rows.

The result f holds all rows built so far. Each new row g begins and ends with 1. Between them, add adjacent values from the previous row, then append g to f.

## Example

For numRows=4, the rows are [1], [1,1], [1,2,1] and [1,3,3,1]. The two 3s come from 1+2 and 2+1.

## Cost

O(numRows²) time and O(numRows²) space for the returned triangle.

The Python version pairs adjacent elements with zip. Java and C++ use neighboring indices.
