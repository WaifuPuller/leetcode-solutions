# 1032. Stream of Characters

[Open the problem on LeetCode](https://leetcode.com/problems/stream-of-characters/)

## What the problem asks

Build a StreamChecker from a list of words. Each query adds one letter to a growing stream. Return true if any word is a suffix of the stream after adding that letter.

## How to solve it

1. Store all words backward in a trie. A trie is a tree where each edge represents one character. Mark nodes that finish a word.
2. Keep only the most recent letters up to the longest word length. Older letters cannot affect a suffix match.
3. After appending a query letter, walk backward through the stream and forward through the reversed trie.
4. If an edge is missing, no longer suffix can match. If a marked node is reached, return true. Return false if the walk ends without a match.

## Walkthrough

For words ["ab", "bca"] and queries a, b, c, a, the answers are false, true, false, true. After the final a, the stream ends in bca.

## Complexity

Building the trie takes O(S) time and space for S total word characters. Each query takes O(L) time in the worst case, where L is the longest word. The stream uses O(L) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
