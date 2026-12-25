# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. For each string, compare it with every other string.
2. Use two pointers to test whether the candidate is a subsequence.
3. If no other string contains it as a subsequence, consider its length.

One pointer advances only when matching characters are found. The other scans the containing string.

## Example

For [aba,cdc,eae], every string has length 3 and none is a subsequence of another, so return 3.

## Cost

O(n²L) time for maximum length L and O(1) extra space.

Identical strings disqualify one another.
