# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Insert all roots into the trie.
2. Split the sentence into words.
3. Walk each word through the trie until a root ends or a branch is missing.
4. Join the resulting words with spaces.

The terminal flag tells the search when a complete root has been found.

## Example

With roots [cat,bat,rat], the sentence the cattle was rattled becomes the cat was rat.

## Cost

O(total characters) time and trie storage proportional to root characters.

A word with no matching root is kept unchanged.
