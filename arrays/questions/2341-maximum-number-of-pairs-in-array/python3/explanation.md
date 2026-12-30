# Maximum Number of Pairs in Array in Python3

## Understanding the task

Form as many equal-value pairs as possible. Return the number of pairs and the number of unpaired values.

## Code walkthrough

1. Count occurrences of each value, or track one unmatched copy.
2. Every two copies of a value form one pair.
3. A value with an odd count leaves one unmatched copy.
4. Return [pairs, leftovers].

## Language notes

The set holds values with an unmatched copy. Removing a value completes a pair.

## Worked example

For [1,3,2,1,3,2,2], values 1 and 3 each form one pair. The three copies of 2 form one pair and leave one copy. Return [3,1].

## Time and space

The input is scanned once. The fixed range 0 to 100 bounds the working storage, giving O(n) time and O(1) space for these constraints.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-pairs-in-array/submissions/2227869941/).
