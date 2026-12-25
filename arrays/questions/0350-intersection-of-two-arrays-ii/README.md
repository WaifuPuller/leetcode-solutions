# 350. Intersection of Two Arrays II

[Open on LeetCode](https://leetcode.com/problems/intersection-of-two-arrays-ii/)

## The problem

Return the intersection of two arrays, including each value as many times as it appears in both.

## Concepts from the beginning

A frequency map records how many copies of each value remain available.

## Step by step

1. Count the values in the first array.
2. Scan the second array. If a value has a positive count, append it and decrease the count.
3. Return the collected values.

## Walk through an example

For [1,2,2,1] and [2,2], both copies of 2 are available, so return [2,2].

## Cost and implementation details

Expected O(n+m) time with hash maps and O(n) space for counts.

Decreasing the count prevents using more copies than the first array contains.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays-ii/submissions/2224609249/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays-ii/submissions/2224609332/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays-ii/submissions/2224609855/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/intersection-of-two-arrays-ii/submissions/2224609961/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0350.Intersection%20of%20Two%20Arrays%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
