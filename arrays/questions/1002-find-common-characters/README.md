# 1002. Find Common Characters

[Open the problem on LeetCode](https://leetcode.com/problems/find-common-characters/)

## What the problem asks

Given a list of lowercase words, return every letter that appears in every word. Include repeated copies up to the minimum number of times that letter occurs in any word.

## How to solve it

1. Create 26 counts for the first word. The position of a letter is its character code minus the code for 'a'.
2. For each remaining word, count its letters in a fresh array.
3. For each letter, replace its saved count with the smaller of the saved and current counts. This preserves only copies shared by every word processed so far.
4. Build the answer by adding each letter as many times as its final saved count. The order of the result is unrestricted.

## Walkthrough

For ["bella", "label", "roller"], the letter l appears twice in bella and once in each other word. The minimum is one. The letter e appears at least once in all three. The answer is ["e", "l"].

## Complexity

Time O(T + 26W), where T is the total number of characters and W the number of words. Space O(26) excluding the output.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
