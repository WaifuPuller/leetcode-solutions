# Greatest Common Divisor of Strings

[Open on LeetCode](https://leetcode.com/problems/greatest-common-divisor-of-strings/)

## The task

Find the longest string that can be repeated to form both input strings. Return an empty string if no such string exists. For example, "ABAB" and "AB" share "AB".

## Concepts from scratch

A string can be repeated, so "AB" repeated twice is "ABAB". A divisor of a string is a nonempty prefix whose repetitions make the entire string. The greatest common divisor of two positive lengths is the largest number that divides both without a remainder. The remainder operator % gives what is left after division.

## Approach

First compare the two possible concatenations. If they differ, no common repeating block exists. Otherwise find the greatest common divisor of the lengths using repeated remainders. Take that many characters from the beginning of the first string.

## Worked example

For "ABAB" and "AB", both concatenations are "ABABAB". The lengths are 4 and 2. 4 % 2 is 0, so the greatest common divisor is 2. The first two characters are "AB". For "AB" and "AC", concatenations differ, so return "".

## Why it works

A shared repeating block makes both concatenations identical. When the concatenations match, the common prefix of greatest common divisor length repeats to form both strings.

## Complexity

Let n and m be the input lengths. Concatenating and comparing takes O(n + m) time and temporary O(n + m) space. The remainder loop takes O(log(min(n, m))) steps.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
