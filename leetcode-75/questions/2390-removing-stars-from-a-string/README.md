# Removing Stars From a String

[Open on LeetCode](https://leetcode.com/problems/removing-stars-from-a-string/)

## The task

Remove each star and the closest character to its left. Return the remaining string.

## Concepts from scratch

A stack stores the characters seen so far. Its last element can be removed quickly.

## Approach

Scan left to right. Push ordinary characters onto a stack. When a star appears, pop the most recent character. Join the remaining characters.

## Worked example

For leet**cod*e, the first two stars remove t and e. The later star removes d. The result is lecoe.

## Why it works

The stack always contains exactly the surviving characters of the processed prefix. A star removes the last surviving character.

## Complexity

O(n) time and O(n) space.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
