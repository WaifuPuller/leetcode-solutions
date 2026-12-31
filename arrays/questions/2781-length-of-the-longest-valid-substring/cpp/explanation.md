# Length of the Longest Valid Substring in C++

## Understanding the task

Given a word and a list of forbidden strings, find the length of the longest consecutive part of the word that contains no forbidden string.

## Code walkthrough

1. Put forbidden strings in a set for fast membership checks.
2. Keep a window from left through right. Move right one character at a time.
3. Check suffixes ending at right, shortest first. Forbidden strings have length at most 10, so check at most 10 suffixes inside the window.
4. If a suffix is forbidden, move left just past its start. The shortest matching suffix has the latest start, so this removes every forbidden suffix ending here.
5. Record the largest window length.

## Language notes

unordered_set provides membership checks. substr takes a start and a length, so right - start + 1 includes the current character.

## Worked example

For word = `abcde` and forbidden = [`bcd`], when right reaches `d`, move left from 0 to 2. The valid substring `cde` has length 3, as does `abc`.

## Time and space

With maximum forbidden length L = 10, checking suffixes takes O(n × L²) expected time with string copying and hashing, plus the cost of building the set. Extra space is proportional to the stored forbidden strings and a temporary suffix.

[Accepted on LeetCode](https://leetcode.com/problems/length-of-the-longest-valid-substring/submissions/2229031681/).
