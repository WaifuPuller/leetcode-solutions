# Letter Combinations of a Phone Number

[Open on LeetCode](https://leetcode.com/problems/letter-combinations-of-a-phone-number/)

## The task

Given digits from 2 through 9, return every possible letter string using the letters on a telephone keypad. An empty input produces no combinations.

## Concepts from scratch

Each digit maps to several letters. Backtracking builds a partial answer, tries each possible next letter, and then returns to try the next choice.

## Approach

Start with an empty string. At each position, try each letter mapped to the current digit. When the position reaches the input length, save the completed string.

## Worked example

For digits 23, digit 2 gives a,b,c and digit 3 gives d,e,f. Starting with a produces ad, ae, af. Repeating for b and c produces nine strings.

## Why it works

Every valid string has exactly one sequence of letter choices. Exploring every choice at each position generates every valid string once.

## Complexity

For d digits, at most 4^d strings are produced. Time is O(d × 4^d) including copying, with O(d) working space besides the output.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
