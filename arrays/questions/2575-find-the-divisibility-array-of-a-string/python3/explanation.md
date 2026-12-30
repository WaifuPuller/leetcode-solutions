# Find the Divisibility Array of a String in Python3

## Understanding the task

For every prefix of a decimal digit string, return 1 if its numeric value is divisible by m and 0 otherwise.

## Code walkthrough

1. Start with remainder zero for the empty prefix.
2. Read each digit. Multiplying the previous number by 10 and adding the digit extends the prefix.
3. Keep only the remainder modulo m. This avoids constructing an enormous integer.
4. Append 1 when the remainder is zero, otherwise append 0.

## Language notes

Python integers handle the multiplication before the modulo.

## Worked example

For word = "998244" and m = 3, the first three prefix digit sums are 9, 18 and 26. The first two prefixes are divisible, and the third is not.

## Time and space

Time O(n), extra space O(1) excluding the O(n) output.

[Accepted on LeetCode](https://leetcode.com/problems/find-the-divisibility-array-of-a-string/submissions/2228428837/).
