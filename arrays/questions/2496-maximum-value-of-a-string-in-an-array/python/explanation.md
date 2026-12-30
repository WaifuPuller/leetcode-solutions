# Maximum Value of a String in an Array in Python

## Understanding the task

A string containing only digits has its decimal numeric value. Any other string has its length as its value. Find the largest value among all strings.

## Code walkthrough

1. Start best at zero.
2. For each string, check whether every character is a digit.
3. If all are digits, convert the string to a number. Otherwise use its length.
4. Update best with the larger of best and the current value. Return best after the loop.

## Language notes

isdigit checks the characters and int parses decimal digits, including leading zeros.

## Worked example

For ["alic3","bob","3","4","00000"], the values are 5, 3, 3, 4, and 0. The maximum is 5.

## Time and space

Time O(T), where T is the total number of characters. Extra space is O(1) under the stated string length limit.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-value-of-a-string-in-an-array/submissions/2228355368/).
