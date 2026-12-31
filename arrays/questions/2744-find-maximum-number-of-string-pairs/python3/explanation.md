# Find Maximum Number of String Pairs in Python3

## Understanding the task

undefined

## Code walkthrough

Two two-letter words form a pair when one is the reverse of the other. The input words are distinct.,Keep a set of words already visited. For each word, reverse its letters and check the set.,If the reverse is present, count one pair. Then insert the current word into the set.,Return the number of pairs. Each pair is counted when its second word appears.

## Language notes

Python 3 uses a set for expected constant-time membership checks.

## Worked example

For ["ab","cd","ba","dc"], ba matches ab and dc matches cd. The answer is 2.

## Time and space

For n words, expected time O(n) and extra space O(n). Each word has exactly two characters.

[Accepted on LeetCode](https://leetcode.com/problems/find-maximum-number-of-string-pairs/submissions/2229007071/).
