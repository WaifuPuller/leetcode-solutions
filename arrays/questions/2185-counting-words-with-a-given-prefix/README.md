# 2185. Counting Words With a Given Prefix

[Open the problem on LeetCode](https://leetcode.com/problems/counting-words-with-a-given-prefix/)

## What the problem asks

Count how many words begin with the string pref. A prefix is a sequence of characters at the beginning of a word.

## Step-by-step solution

1. Start a count at zero.
2. Visit each word and check whether its first characters match pref.
3. Count the word if the prefix matches.
4. Return the total after checking all words.

## Worked example

For words=["pay","attention","practice","attend"] and pref="at", attention and attend begin with at. The answer is 2.

## Time and space

Comparing up to the prefix length p for each of n words takes O(np) time. The counter uses O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
