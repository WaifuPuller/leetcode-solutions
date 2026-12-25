# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Initialize one way to make amount zero.
2. For each coin, count ways that skip it and ways that include it.
3. Return the count for the requested amount.

The include case reads from the current row because a coin may be used repeatedly.

## Example

For amount 5 and coins [1,2,5], there are 4 combinations.

## Cost

O(number of coins × amount) time and space for the table.

Processing coins in order avoids counting different arrangements as different combinations.
