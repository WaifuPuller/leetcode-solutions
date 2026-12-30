# Average Value of Even Numbers That Are Divisible by Three in Python

## Understanding the task

Find the integer average of numbers that are both even and divisible by three. Return zero if no numbers qualify.

## Code walkthrough

1. A number is even and divisible by three exactly when it is divisible by six.
2. Add each qualifying number to a running total and count it.
3. If the count is zero, return zero. Otherwise divide the total by the count using integer division.

## Language notes

The % operator gives the remainder. // divides and rounds down for these positive values.

## Worked example

For [1,3,6,10,12,15], only 6 and 12 qualify. Their sum is 18 and the count is 2, giving 9.

## Time and space

O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/average-value-of-even-numbers-that-are-divisible-by-three/submissions/2228323442/).
