# Split Strings by Separator in Python

## Understanding the task

Split each input word wherever the separator character occurs. Return all nonempty pieces in their original order.

## Code walkthrough

1. Create an empty result list.
2. Visit each word in order and split it at every separator.
3. Add only pieces containing at least one character.
4. Return the collected pieces.

## Language notes

str.split accepts the separator directly. An empty string is false in a condition, so `if part` removes it.

## Worked example

With `["$easy$", "$problem$"]` and separator `$`, the empty pieces at the ends are ignored. The result is `["easy", "problem"]`.

## Time and space

O(C) time for C total input characters, plus O(C) space for the returned pieces.

[Accepted on LeetCode](https://leetcode.com/problems/split-strings-by-separator/submissions/2229036423/).
