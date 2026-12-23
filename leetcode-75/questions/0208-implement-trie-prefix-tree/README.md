# Implement Trie (Prefix Tree)

[Open on LeetCode](https://leetcode.com/problems/implement-trie-prefix-tree/)

## The task

Implement a data structure supporting insert of a word, search for a complete word, and startsWith for a prefix.

## Concepts from scratch

A trie is a tree whose edges are letters. Following a path spells a prefix. An end marker distinguishes a complete inserted word from a prefix of another word.

## Approach

Start at the root. Insert creates missing child nodes and marks the final node as a word ending. Search follows the letters and checks the end marker. Prefix search only checks whether the path exists.

## Worked example

Insert apple. The path a-p-p-l-e exists and e is marked as an ending. Search for app is false, while startsWith app is true. Insert app and search becomes true.

## Why it works

Each path uniquely spells a sequence of letters. Nodes are created only for inserted words, and an end marker is set only when an entire word has been inserted.

## Complexity

Each operation takes O(L) time for word length L. The trie uses O(total inserted characters) nodes.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
