# 697. Degree of an Array

[Open on LeetCode](https://leetcode.com/problems/degree-of-an-array/)

## The problem

Find the shortest contiguous subarray with the same degree as the full array. Degree is the largest frequency of any value.

## Concepts from the beginning

For each value, the shortest interval containing all its occurrences runs from its first to last index.

## Step by step

1. Count each value's frequency and find the degree.
2. Record the first and last index of every value.
3. Among values with that frequency, minimize last minus first plus one.

## Walk through an example

For [1,2,2,3,1,4,2], the degree is 3 and the shortest qualifying length is 6.

## Cost and implementation details

O(n) expected time and O(n) space.

Several values can share the degree, so compare all of them.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/degree-of-an-array/submissions/2224701146/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/degree-of-an-array/submissions/2224701272/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/degree-of-an-array/submissions/2224701403/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/degree-of-an-array/submissions/2224701636/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0697.Degree%20of%20an%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
