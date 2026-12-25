# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Count occurrences of each word.
2. Sort by negative frequency, then by word.
3. Return the first k words.

Negating the count makes a normal ascending sort put frequent words first.

## Example

For [i,love,leetcode,i,love,coding] and k=2, return [i,love].

## Cost

O(n + u log u) time and O(u) space in the sorting version for u unique words.

The secondary sort key resolves equal frequencies.
