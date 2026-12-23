# Determine if Two Strings Are Close

[Open on LeetCode](https://leetcode.com/problems/determine-if-two-strings-are-close/)

## The task

Two strings are close if one can be transformed into the other by swapping positions or exchanging all occurrences of two existing letters.

## Concepts from scratch

Swapping positions makes order irrelevant. Exchanging letter names can rearrange frequencies, but cannot introduce a new letter.

## Approach

Count each lowercase letter in both strings. Check that the same letters occur, then sort both frequency arrays and compare them.

## Worked example

For abbccc and aaabcc, both use a, b, c and their sorted counts are [1,2,3]. The answer is true.

## Why it works

The allowed operations preserve the set of letters and the multiset of counts. If both match, letter renaming and position swaps can produce the target.

## Complexity

O(n + m) time and O(1) auxiliary space because the alphabet has 26 letters.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
