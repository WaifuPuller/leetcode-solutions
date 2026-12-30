# 2341. Maximum Number of Pairs in Array

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-number-of-pairs-in-array/)

## What the problem asks

Form as many equal-value pairs as possible. Return the number of pairs and the number of unpaired values.

## Step-by-step solution

1. Count occurrences of each value, or track one unmatched copy.
2. Every two copies of a value form one pair.
3. A value with an odd count leaves one unmatched copy.
4. Return [pairs, leftovers].

## Worked example

For [1,3,2,1,3,2,2], values 1 and 3 each form one pair. The three copies of 2 form one pair and leave one copy. Return [3,1].

## Time and space

The input is scanned once. The fixed range 0 to 100 bounds the working storage, giving O(n) time and O(1) space for these constraints.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
