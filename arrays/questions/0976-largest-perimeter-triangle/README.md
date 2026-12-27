# 976. Largest Perimeter Triangle

[Open on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/)

## The problem

Find the largest perimeter of a triangle formed from three array values. Return zero if no triangle can be formed.

## Start with the basics

Three positive side lengths form a triangle when the sum of the two smaller sides is greater than the largest side.

## Algorithm

Sort the values and inspect consecutive triples from largest to smallest. If the two smaller values exceed the largest when added, return their sum. The first valid triple has the largest perimeter.

## Example

For [2,1,2], sorted values are [1,2,2]. Since 1+2>2, the perimeter is 5.

## Cost

Sorting takes O(n log n) time and the scan takes O(n). Python copies the input; Java and C++ sort it in place with implementation-dependent sorting space.

## Verification status

Draft solutions. All LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending verification
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending verification
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending verification
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending verification
