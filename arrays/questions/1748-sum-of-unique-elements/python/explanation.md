# Sum of Unique Elements in Python

## Understanding the task

A unique element appears exactly once in the array. Add all such elements.

## Code walkthrough

1. Count how often each number appears.
2. Visit the numbers again and check each count.
3. Add a number to the total only when its count is exactly one.
4. Return the total.

## Language notes

Dictionary.get(num, 0) returns zero when the number has no entry yet.

## Worked example

For [1,2,3,2], 1 and 3 each appear once, while 2 appears twice. The sum is 1+3=4.

## Time and space

O(n) time. Python uses O(d) space for d distinct numbers. Java and C++ use 101 counters because values are between 0 and 100.

[Accepted on LeetCode](https://leetcode.com/problems/sum-of-unique-elements/submissions/2227625717/).
