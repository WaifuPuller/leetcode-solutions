# Destroy Sequential Targets in Python

## Understanding the task

A seed x destroys targets x, x+space, x+2×space and so on. Choose a seed from nums that destroys the most targets, breaking ties by choosing the smallest seed.

## Code walkthrough

1. Numbers with the same remainder after division by space belong to the same sequence.
2. Count how many numbers have each remainder.
3. Find the remainder group with the largest count. Among numbers in groups tied for that count, choose the smallest number.
4. Choosing the smallest number in its group lets the machine reach every target in that group.

## Language notes

A dictionary maps each remainder to its frequency. The min key uses negative frequency first and value second.

## Worked example

For [3,7,8,1,1,5] and space=2, five numbers have remainder 1. The smallest is 1, so return 1.

## Time and space

O(n) expected time and O(n) space for the remainder counts.

[Accepted on LeetCode](https://leetcode.com/problems/destroy-sequential-targets/submissions/2228319760/).
