# 819. Most Common Word

[Open on LeetCode](https://leetcode.com/problems/most-common-word/)

## The problem

Return the most frequent word in a paragraph after excluding the banned words. Words are case-insensitive and the answer must be lowercase. Punctuation separates words.

## Start with the basics

A string is a sequence of characters. A word is a consecutive sequence of letters. A frequency table records how many times each word appears. A set lets us quickly check whether a word is banned.

## Algorithm

Read the paragraph as lowercase words, treating punctuation as separators. Skip banned words. Increase the count for each remaining word and remember the word with the largest count so far.

## Example

For 'Bob hit a ball, the hit BALL flew far after it was hit.' with banned = ['hit'], skip all three instances of hit. Both ball and BALL become ball, giving ball a count of 2. Every other allowed word occurs once, so return 'ball'.

## Cost

Let n be the paragraph length and b the total length of banned words. Expected time is O(n + b) with hash tables. The cleaned text and stored words use O(n + b) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/most-common-word/submissions/2225669553/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/most-common-word/submissions/2225669320/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/most-common-word/submissions/2225669038/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/most-common-word/submissions/2225668752/)
