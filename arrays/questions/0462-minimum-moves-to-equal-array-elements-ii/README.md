# 462. Minimum Moves to Equal Array Elements II

[Open on LeetCode](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/)

## The problem

Find the minimum number of single-element increments or decrements needed to make all numbers equal.

## Concepts from the beginning

A median minimizes the sum of absolute distances. Sort the numbers and choose a middle value.

## Step by step

1. Sort the array.
2. Choose the element at index n / 2.
3. Sum each element's absolute distance from that median.

## Walk through an example

For [1,2,3], choose 2 and pay 1 + 0 + 1 = 2 moves.

## Cost and implementation details

O(n log n) time and sorting space dependent on the language.

For even lengths, either middle value minimizes the total. Sorting changes the input.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/submissions/2224632662/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/submissions/2224632743/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/submissions/2224633277/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/submissions/2224633369/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0462.Minimum%20Moves%20to%20Equal%20Array%20Elements%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
