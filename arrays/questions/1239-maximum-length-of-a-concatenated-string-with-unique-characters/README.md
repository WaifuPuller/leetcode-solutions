# 1239. Maximum Length of a Concatenated String with Unique Characters

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/)

## What the problem asks

Choose some strings from an array and join them in their original order. Every character in the joined string must be unique. Find the greatest possible length.

## How to solve it

1. Represent a word by a bit mask. Each of the 26 lowercase letters has one bit, starting with a for bit zero.
2. For each character, shift 1 to its bit position. If that bit is already set, the word contains a duplicate and can never be used. Otherwise set the bit with OR.
3. Keep masks for valid words. Search through them one at a time, tracking the letters already used and the current length.
4. For each word, try skipping it. If its mask has no bits in common with used, also try taking it. Combine the masks with OR and add the number of set bits to the length.
5. Return the larger result of the choices. When there are no words left, return the current length.

## Walkthrough

For ["un", "iq", "ue"], taking "un" and "iq" gives "uniq" with four unique letters. "ue" shares u with "un", so those two cannot be taken together. The maximum is 4.

## Complexity

For m valid words, the search explores at most O(2^m) choices, plus time to read the input. The masks and recursion stack use O(m) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
