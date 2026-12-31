# Largest Multiple of Three in Python

## Understanding the task

Use any subset of the supplied digits to form the largest number divisible by three. Return it as a string, or an empty string if impossible.

## Code walkthrough

1. Count each digit and calculate their sum. A number is divisible by three exactly when its digit sum is.
2. If the sum leaves remainder 1 or 2, remove the smallest available digit with that remainder.
3. If no such digit exists, remove the two smallest digits with the complementary remainder. This restores divisibility while retaining as many digits as possible.
4. Write the remaining digits from 9 down to 0. Collapse an all-zero result to `0` and return an empty string when no digits remain.

## Language notes

The range for complementary digits visits them from smallest to largest. Multiplying a string by its count repeats the digit.

## Worked example

For `[8,6,7,1,0]`, the sum is 22 and leaves remainder 1. Remove the 1, then arrange the rest in descending order to get `8760`.

## Time and space

O(n) time to count and output n digits. The ten counters use O(1) extra space, excluding the output.

[Accepted on LeetCode](https://leetcode.com/problems/largest-multiple-of-three/submissions/2229044379/).
