# Maximum Length of a Concatenated String with Unique Characters in Python

## What the input means

Choose some strings from an array and join them in their original order. Every character in the joined string must be unique. Find the greatest possible length.

## Code walkthrough

1. Represent a word by a bit mask. Each of the 26 lowercase letters has one bit, starting with a for bit zero.
2. For each character, shift 1 to its bit position. If that bit is already set, the word contains a duplicate and can never be used. Otherwise set the bit with OR.
3. Keep masks for valid words. Search through them one at a time, tracking the letters already used and the current length.
4. For each word, try skipping it. If its mask has no bits in common with used, also try taking it. Combine the masks with OR and add the number of set bits to the length.
5. Return the larger result of the choices. When there are no words left, return the current length.

## Language notes

ord converts a letter to its numeric code. The & operator checks shared bits and | combines them. bin(...).count('1') counts set bits.

## Example

For ["un", "iq", "ue"], taking "un" and "iq" gives "uniq" with four unique letters. "ue" shares u with "un", so those two cannot be taken together. The maximum is 4.

## Time and space

For m valid words, the search explores at most O(2^m) choices, plus time to read the input. The masks and recursion stack use O(m) space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/submissions/2226928762/).
