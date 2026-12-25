# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Count the values in the first array.
2. Scan the second array. If a value has a positive count, append it and decrease the count.
3. Return the collected values.

The frequency map starts with counts from the first array. Scanning the second array consumes one count for every emitted value. A zero count means no copies remain.

## Example

For [1,2,2,1] and [2,2], both copies of 2 are available, so return [2,2].

## Cost

Expected O(n+m) time with hash maps and O(n) space for counts.

Decreasing the count prevents using more copies than the first array contains.
