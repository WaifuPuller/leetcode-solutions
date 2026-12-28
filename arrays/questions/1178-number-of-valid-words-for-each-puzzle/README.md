# 1178. Number of Valid Words for Each Puzzle

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-valid-words-for-each-puzzle/)

## What the problem asks

Each puzzle has seven distinct letters. A word is valid when it contains the puzzle's first letter and every letter in the word appears in the puzzle. Return the number of valid words for each puzzle. Repeated letters in a word do not change its set of letters.

## How to solve it

1. Represent a set of letters with a 26-bit integer. Set a letter's bit using OR and a left shift. Count how many words have each mask.
2. Build the puzzle mask and the single bit for its first letter. Remove that bit with XOR to get the six optional letters.
3. Enumerate every subset of the optional letters. Starting with all of them, (sub - 1) & rest moves to the next smaller subset. Include the empty subset too.
4. Add the first-letter bit to each subset and look up its word count. Sum these counts for the puzzle.

## Walkthrough

For puzzle "abcdefg", words "a", "face" and "aa" all qualify. "bc" lacks a, and "ax" has a letter outside the puzzle. The count is 3.

## Complexity

With W total word characters and P puzzles, expected time is O(W + 64P). The count map uses O(number of distinct word masks) space, excluding the output.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
