# Four Divisors in Python3

## Understanding the task

For each number with exactly four positive divisors, add the sum of those divisors to the answer.

## Code walkthrough

1. For each number, try divisors from 1 through its square root.
2. When d divides the number, count d and its partner value / d. If they are equal, count the square root only once.
3. Stop searching after the count exceeds four.
4. Add the divisor sum only when the final count is exactly four.

## Language notes

The same integer operations work in Python 3. The loop stops early when more than four divisors are found.

## Worked example

For 21, the divisor pairs are (1,21) and (3,7), giving four divisors with sum 32. Neither 4 nor 7 has exactly four divisors.

## Time and space

O(n√M) time for n numbers with maximum value M, and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/four-divisors/submissions/2229051256/).
