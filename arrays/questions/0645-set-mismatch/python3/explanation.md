# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Compute the expected sum 1 through n.
2. Compute the sum of distinct values.
3. Subtract to find the duplicate and missing values.

The set removes the extra copy before the missing value is calculated.

## Example

For [1,2,2,4], the duplicate is 2 and the missing value is 3.

## Cost

O(n) expected time and O(n) space for a set or equivalent structure.

Use a wide enough integer when summing.
