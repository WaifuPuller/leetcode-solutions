# Find the Substring With Maximum Cost in Python

## Understanding the task

Each lowercase character has a value. By default a is 1, b is 2, and so on. The characters in chars have replacement values from vals. Find the largest sum of values in a contiguous substring of s. The empty substring has cost zero.

## Code walkthrough

1. Create a table of 26 default values, then replace the entries listed in chars with their corresponding vals.
2. Keep `current`, the best nonnegative sum of a substring ending at the current position, and `best`, the largest sum seen anywhere.
3. For each character, add its value to current. If the sum is negative, reset it to zero because keeping a negative prefix can only hurt future sums.
4. Update best after each character. Return best. This is Kadane's algorithm.

## Language notes

The dictionary maps characters to values. `zip` pairs each override character with its value.

## Worked example

For `s = "adaa"`, `chars = "d"` and `vals = [-1000]`, the values are `[1, -1000, 1, 1]`. Reset after -1000, then add the final two ones. The answer is 2.

## Time and space

For a string of length n and k overrides, time is O(n + k). The fixed 26-entry table uses O(1) auxiliary space.

[Accepted on LeetCode](https://leetcode.com/problems/find-the-substring-with-maximum-cost/submissions/2228583805/).
