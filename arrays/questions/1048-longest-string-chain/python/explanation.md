# Longest String Chain in Python

## What the input means

A chain grows by inserting one letter at any position. Find the largest number of words in a chain using the given words.

## Code walkthrough

1. Sort words by length. Every predecessor is exactly one letter shorter, so it is processed first.
2. Store the longest chain ending at each word in a map named best.
3. For each word, remove each letter in turn. If the shortened word is in the map, its chain can be extended by one.
4. Save the best length for this word and track the largest result. A word alone forms a chain of length one.

## Language notes

sorted(words, key=len) orders by length without modifying the input. Slices construct each possible predecessor.

## Example

For ["a", "ba", "bca", "bda", "bdca"], a chain is a → ba → bca → bdca, of length 4.

## Time and space

With n words and maximum length L, time is O(n log n + nL²) for sorting and building candidate strings. Space is O(nL) for the map.

[Accepted on LeetCode](https://leetcode.com/problems/longest-string-chain/submissions/2226842715/).
