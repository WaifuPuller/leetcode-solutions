# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count occurrences of each word.
2. Sort by negative frequency, then by word.
3. Return the first k words.

Negating the count makes a normal ascending sort put frequent words first.

## Example

For [i,love,leetcode,i,love,coding] and k=2, return [i,love].

## Cost

O(n + u log u) time and O(u) space in the sorting version for u unique words.

The secondary sort key resolves equal frequencies.
