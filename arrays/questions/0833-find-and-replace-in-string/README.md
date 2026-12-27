# 833. Find And Replace in String

[Open on LeetCode](https://leetcode.com/problems/find-and-replace-in-string/)

## The problem

Apply several replacement operations to a string. Each operation gives an index, a source and a target. Replace only when the source matches at that index in the original string. Valid replacements never overlap.

## Start with the basics

An index is a position starting at zero. A substring is a consecutive piece of a string. All indices refer to the original text, so changing the length of one replacement must not shift the positions used by other operations.

## Algorithm

First record every matching source by its original index. Then scan the original string from left to right. At a recorded index, append the target and skip the source length. At other positions, append the original character.

## Example

For s = 'abcd', indices = [0,2], sources = ['a','cd'] and targets = ['eee','ffff'], both sources match. Append eee, then b, then ffff. The result is eeebffff.

## Cost

Let n be the original string length, k the number of operations, and L the maximum source length. Matching takes O(kL) time. Building the result also takes time proportional to its length. The map and result require O(k + output length) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-in-string/submissions/2225686024/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-in-string/submissions/2225686360/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-in-string/submissions/2225686689/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-in-string/submissions/2225686958/)
