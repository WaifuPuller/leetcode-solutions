# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Store the words in a set or trie.
2. Check that every prefix of a candidate exists.
3. Keep the longest valid word, choosing the alphabetically first on ties.

The trie marks nodes that end complete words.

## Example

With [w,wo,wor,worl,world], the answer is world.

## Cost

Python prefix copying costs O(nL²) time for maximum word length L. Trie versions take O(nL).

A missing prefix prevents building any longer word through it.
