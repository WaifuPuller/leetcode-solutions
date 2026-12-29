# Concatenation of Array in C++

## Understanding the task

Concatenate an array with itself. The result contains the original elements twice in the same order.

## Code walkthrough

1. Start with the original sequence.
2. Copy all elements into a new result, followed by the same elements again.
3. Return the result, whose length is twice the input length.

## Language notes

insert appends the range from nums.begin() up to, but excluding, nums.end().

## Worked example

For [1,2,1], the result is [1,2,1,1,2,1].

## Time and space

O(n) time and O(n) space for the new array.

[Accepted on LeetCode](https://leetcode.com/problems/concatenation-of-array/submissions/2227647219/).
