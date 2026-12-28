# Stream of Characters in C++

## What the input means

Build a StreamChecker from a list of words. Each query adds one letter to a growing stream. Return true if any word is a suffix of the stream after adding that letter.

## Code walkthrough

1. Store all words backward in a trie. A trie is a tree where each edge represents one character. Mark nodes that finish a word.
2. Keep only the most recent letters up to the longest word length. Older letters cannot affect a suffix match.
3. After appending a query letter, walk backward through the stream and forward through the reversed trie.
4. If an edge is missing, no longer suffix can match. If a marked node is reached, return true. Return false if the walk ends without a match.

## Language notes

Each node has 26 child pointers. Reverse iterators read words and the stream from newest character to oldest.

## Example

For words ["ab", "bca"] and queries a, b, c, a, the answers are false, true, false, true. After the final a, the stream ends in bca.

## Time and space

Building the trie takes O(S) time and space for S total word characters. Each query takes O(L) time in the worst case, where L is the longest word. The stream uses O(L) space.

[Accepted on LeetCode](https://leetcode.com/problems/stream-of-characters/submissions/2226823247/).
