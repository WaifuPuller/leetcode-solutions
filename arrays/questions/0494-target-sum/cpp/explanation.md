# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Reject totals that cannot yield an integer subset sum.
2. Initialize one way to make sum zero with no numbers.
3. For each number, count ways to skip it or include it.
4. Return the count for the required subset sum.

Each table row uses the previous row. The include case reads the remaining sum after subtracting the current number.

## Example

For [1,1,1,1,1] and target 3, exactly one number is negative, giving 5 choices.

## Cost

O(n × S) time and space for this table.

Zeros double the number of choices because either sign produces the same sum.
