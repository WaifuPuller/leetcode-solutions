# Maximum Number of Vowels in a Substring of Given Length

[Open on LeetCode](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/)

## The task

Find the largest number of vowels in any consecutive part of the string with length k.

## Concepts from scratch

A substring is a consecutive piece of text. The vowels are a, e, i, o and u. A sliding window lets us update a count as the substring moves.

## Approach

Count vowels in the first k characters. For each next character, add one if it is a vowel and subtract one if the character leaving the window is a vowel. Track the largest count.

## Worked example

For "abciiidef" and k = 3, "abc" has 1 vowel, "bci" has 1, "cii" has 2, and "iii" has 3. No window can exceed 3.

## Why it works

Moving the window changes only two characters. Updating those two contributions keeps the count exact.

## Complexity

Time O(n). Java, C++ and Python 3 use O(1) extra space. Python 2 materializes range values and may use O(n) space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
