# Find Numbers with Even Number of Digits in C++

## What the input means

Given a list of positive integers, count how many have an even number of decimal digits. For example, 12 has two digits and 123 has three.

## Code walkthrough

1. Start a count at zero.
2. For each number, repeatedly divide it by ten using integer division. Each division removes its last digit. Count the divisions.
3. Use the remainder when dividing the digit count by two. A remainder of zero means the digit count is even.
4. Increase the answer for each qualifying number, then return the answer.

## Language notes

The C++ range loop copies each number, so dividing it leaves the input unchanged.

## Example

For [12, 345, 2, 6, 7896], the digit counts are 2, 3, 1, 1 and 4. The numbers 12 and 7896 qualify, so return 2.

## Time and space

Time O(n log M), where M is the largest number, and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/submissions/2226950624/).
