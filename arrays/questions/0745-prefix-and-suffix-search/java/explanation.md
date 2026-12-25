# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Enumerate each word's prefixes and suffixes.
2. Record their matching word indices.
3. For a query, find the largest index matching both parts, or −1 if none.

Each prefix and suffix maps to indices in increasing order. Search the shorter list backward and check the other condition. The first match is the largest index.

## Example

For [apple], prefix a and suffix e match index 0.

## Cost

O(nL) index entries for n words of length L. Each query scans at most the smaller candidate list; repeated queries are cached.

Python stores lists of indices and checks candidates from largest to smallest. Java and C++ use their own precomputed indexes.
