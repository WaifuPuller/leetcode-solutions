# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Count zeroes and ones in each string.
2. For each budget, compare skipping the string with taking it if it fits.
3. Use the previous table layer so each string is taken at most once.
4. Return the best count for the full budgets.

The table stores the best count for each zero and one budget. Descending updates or a previous layer prevent using a string more than once.

## Example

With ["10","0","1"] and budgets 1,1, choosing "0" and "1" gives 2.

## Cost

O(number of strings × m × n) time. Python uses O(mn) space and the other versions use O(number of strings × mn).

Python updates budgets in descending order. Java and C++ keep a separate table layer for each string.
