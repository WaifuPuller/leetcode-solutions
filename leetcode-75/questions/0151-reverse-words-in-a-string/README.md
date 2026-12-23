# Reverse Words in a String

[Open on LeetCode](https://leetcode.com/problems/reverse-words-in-a-string/)

## The task

Reverse the order of the words in a sentence. Remove leading and trailing spaces and put exactly one space between adjacent words.

## Concepts from scratch

A word is a run of non-space characters. Splitting separates text into words. Joining combines words using a separator. An array or list stores the words in order.

## Approach

Split the sentence into words, reverse the list, then join it with single spaces. The splitting operation skips runs of spaces.

## Worked example

For "  hello   world  ", splitting gives ["hello", "world"]. Reversing gives ["world", "hello"]. Joining with a space gives "world hello".

## Why it works

Reversing the list changes only the word order. Joining with one separator guarantees the required spacing.

## Complexity

For n characters, reading and joining take O(n) time. The word list and output use O(n) space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
