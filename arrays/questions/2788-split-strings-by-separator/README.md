# 2788. Split Strings by Separator

[Open the problem on LeetCode](https://leetcode.com/problems/split-strings-by-separator/)

## What the problem asks

Split each input word wherever the separator character occurs. Return all nonempty pieces in their original order.

## Step-by-step solution

1. Create an empty result list.
2. Visit each word in order and split it at every separator.
3. Add only pieces containing at least one character.
4. Return the collected pieces.

## Worked example

With `["$easy$", "$problem$"]` and separator `$`, the empty pieces at the ends are ignored. The result is `["easy", "problem"]`.

## Time and space

O(C) time for C total input characters, plus O(C) space for the returned pieces.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
