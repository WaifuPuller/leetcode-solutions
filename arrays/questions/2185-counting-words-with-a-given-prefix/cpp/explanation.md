# Counting Words With a Given Prefix in C++

## Understanding the task

Count how many words begin with the string pref. A prefix is a sequence of characters at the beginning of a word.

## Code walkthrough

1. Start a count at zero.
2. Visit each word and check whether its first characters match pref.
3. Count the word if the prefix matches.
4. Return the total after checking all words.

## Language notes

compare(0, pref.size(), pref) compares the beginning of word with pref. A result of zero means equal.

## Worked example

For words=["pay","attention","practice","attend"] and pref="at", attention and attend begin with at. The answer is 2.

## Time and space

Comparing up to the prefix length p for each of n words takes O(np) time. The counter uses O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/counting-words-with-a-given-prefix/submissions/2227854834/).
