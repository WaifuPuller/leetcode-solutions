# 927. Three Equal Parts

[Open on LeetCode](https://leetcode.com/problems/three-equal-parts/)

## The problem

Split a binary array into three nonempty parts that represent the same binary value. Return indices [i,j] such that the parts are arr[0..i], arr[i+1..j-1], and arr[j..end]. Return [-1,-1] if impossible.

## Start with the basics

A binary number uses only 0 and 1. Leading zeros do not change its value. Equal nonzero binary values have identical bits from their first 1 onward, including trailing zeros.

## Algorithm

Count the ones. If there are none, any three nonempty parts work. Otherwise the count must be divisible by three. Find the first 1 of each third and compare the three suffixes bit by bit until the last suffix ends. If they match, the positions reached determine the split.

## Example

For [1,0,1,0,1], the three starts are 0, 2 and 4. Comparing the final 1 succeeds. Return [0,3], which gives [1], [0,1] and [0,1], all representing one.

## Cost

Counting and comparing take O(n) time. This implementation stores the positions of the ones, using O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/three-equal-parts/submissions/2225792466/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/three-equal-parts/submissions/2225792647/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/three-equal-parts/submissions/2225792835/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/three-equal-parts/submissions/2225793152/)
