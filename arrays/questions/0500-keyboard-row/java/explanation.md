# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Convert each word to lowercase and make a set of its letters.
2. Check whether that set is a subset of any row.
3. Keep the original word when it qualifies.

Set membership tests determine whether every letter belongs to one row.

## Example

For [Hello, Alaska, Dad, Peace], Alaska and Dad use only the middle row.

## Cost

O(total characters) time and O(word length) temporary space.

Lowercasing is used only for checking, so output capitalization is preserved.
