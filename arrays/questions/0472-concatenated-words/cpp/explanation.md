# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Put all words in a set.
2. For each word, mark the empty prefix as reachable.
3. Try every earlier split point for each prefix, excluding the whole word as one piece.
4. Return words whose full length is reachable.

The reachable array records whether a prefix can be formed. A valid earlier prefix plus a dictionary suffix makes the next prefix reachable.

## Example

With [cat, dog, catdog], catdog can be split after cat and is returned.

## Cost

O(N L³) time with substring copying and O(NL + L) storage for N words of maximum length L.

A word is checked before insertion so it cannot match itself as a single piece.
