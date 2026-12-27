# 977. Squares of a Sorted Array

[Open on LeetCode](https://leetcode.com/problems/squares-of-a-sorted-array/)

## The problem

Square every value in a nondecreasing array and return the squares in nondecreasing order.

## Start with the basics

A negative number can have a large square. The largest absolute value must be at one of the two ends of a sorted array.

## Algorithm

Use pointers at both ends. Compare absolute values and write the larger square into the last available output position. Move that pointer inward and repeat.

## Example

For [-4,-1,0,3,10], the largest square is 100 from the right. Next 16 comes from the left. The final result is [0,1,9,16,100].

## Cost

The two pointers visit each value once, so time is O(n). The output uses O(n) space.

## Verification status

Draft solutions. All LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending verification
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending verification
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending verification
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending verification
