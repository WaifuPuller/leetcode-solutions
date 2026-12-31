# 2744. Find Maximum Number of String Pairs

[Open the problem on LeetCode](https://leetcode.com/problems/find-maximum-number-of-string-pairs/)

## What the problem asks

undefined

## Step-by-step solution

Two two-letter words form a pair when one is the reverse of the other. The input words are distinct.,Keep a set of words already visited. For each word, reverse its letters and check the set.,If the reverse is present, count one pair. Then insert the current word into the set.,Return the number of pairs. Each pair is counted when its second word appears.

## Worked example

For ["ab","cd","ba","dc"], ba matches ab and dc matches cd. The answer is 2.

## Time and space

For n words, expected time O(n) and extra space O(n). Each word has exactly two characters.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
