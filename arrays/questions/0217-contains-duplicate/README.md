# 217. Contains Duplicate

[Open on LeetCode](https://leetcode.com/problems/contains-duplicate/)

## The problem

Return true if any value appears at least twice in the array.

## Concepts from the beginning

Sorting places equal values next to one another, so adjacent comparisons reveal duplicates.

## Step by step

1. Sort the array.
2. Compare every neighboring pair.
3. Return true as soon as a pair is equal.
4. Return false after checking all pairs.

## Walk through an example

For [1,2,3,1], sorting gives [1,1,2,3]. The first pair is equal, so return true.

## Cost and implementation details

O(n log n) time for sorting. Extra space depends on the language's sorting implementation.

Sorting changes the input order. A set can also solve this in expected linear time using additional memory.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate/submissions/2224583216/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate/submissions/2224583311/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate/submissions/2224583833/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/contains-duplicate/submissions/2224583929/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0217.Contains%20Duplicate/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
