# Number of Valid Words for Each Puzzle in Python3

## What the input means

Each puzzle has seven distinct letters. A word is valid when it contains the puzzle's first letter and every letter in the word appears in the puzzle. Return the number of valid words for each puzzle. Repeated letters in a word do not change its set of letters.

## Code walkthrough

1. Represent a set of letters with a 26-bit integer. Set a letter's bit using OR and a left shift. Count how many words have each mask.
2. Build the puzzle mask and the single bit for its first letter. Remove that bit with XOR to get the six optional letters.
3. Enumerate every subset of the optional letters. Starting with all of them, (sub - 1) & rest moves to the next smaller subset. Include the empty subset too.
4. Add the first-letter bit to each subset and look up its word count. Sum these counts for the puzzle.

## Language notes

Python3 annotations describe the list inputs and integer output. The mask operations are the same.

## Example

For puzzle "abcdefg", words "a", "face" and "aa" all qualify. "bc" lacks a, and "ax" has a letter outside the puzzle. The count is 3.

## Time and space

With W total word characters and P puzzles, expected time is O(W + 64P). The count map uses O(number of distinct word masks) space, excluding the output.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-valid-words-for-each-puzzle/submissions/2226904952/).
