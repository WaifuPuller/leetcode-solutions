# String Compression

[Open on LeetCode](https://leetcode.com/problems/string-compression/)

## The task

Compress consecutive equal characters in the input array in place. Write each character once, followed by its count if the count is greater than one. Return the length of the compressed prefix.

## Concepts from scratch

An array has numbered positions starting at 0. A read pointer scans input and a write pointer marks the next output position. In place means modifying the same array. A count such as 12 needs two character digits.

## Approach

Read one entire group of equal characters. Write its character, then its decimal digits if the count exceeds one. Repeat until all groups are processed.

## Worked example

For [a,a,b,b,c,c,c], read two a characters and write a,2. Then write b,2 and c,3. Return 6.

## Why it works

The compressed group never takes more positions than its original group. Reading the whole group first prevents overwriting unread characters.

## Complexity

Time O(n) for n characters. Extra space O(log n) for the count's digits.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
