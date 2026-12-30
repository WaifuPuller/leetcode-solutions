# Smallest Missing Non-negative Integer After Operations in Python3

## Understanding the task

You may add or subtract value from any element repeatedly. Find the largest possible smallest missing nonnegative integer after these operations.

## Code walkthrough

1. Adding or subtracting value preserves a number's remainder modulo value.
2. Count how many numbers have each nonnegative remainder.
3. Try to construct 0, then 1, then 2, using one number with the matching remainder each time.
4. When the needed remainder has no remaining numbers, that integer is the answer.

## Language notes

Python's modulo with a positive divisor yields a nonnegative remainder.

## Worked example

For nums = [1,-10,7,13,6,8] and value = 5, the remainders are [1,0,2,3,1,3]. We can make 0,1,2,3, but no number has remainder 4, so the answer is 4.

## Time and space

Time O(n + value) with an array of counts, and space O(value). The Python Counter stores observed remainders.

[Accepted on LeetCode](https://leetcode.com/problems/smallest-missing-non-negative-integer-after-operations/submissions/2228441252/).
