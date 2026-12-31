# Number of Senior Citizens in Python3

## Understanding the task

Each passenger is represented by a 15-character string. Characters 11 and 12 (zero-based) contain the two-digit age. Count passengers whose age is strictly greater than 60.

## Code walkthrough

1. Start the count at zero.
2. For each string, extract the characters at indices 11 and 12.
3. Convert those two characters to an integer. If it is greater than 60, add one to the count.
4. Return the count. A passenger aged exactly 60 does not qualify.

## Language notes

The typed list contains strings. The slice excludes its end index, so it contains exactly two characters.

## Worked example

A string with age characters 75 qualifies, while one with 60 or 40 does not. For ages 75, 92 and 40, the answer is 2.

## Time and space

Time O(n) for n passengers. Auxiliary space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/number-of-senior-citizens/submissions/2228625460/).
