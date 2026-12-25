# 474. Ones and Zeroes

[Open on LeetCode](https://leetcode.com/problems/ones-and-zeroes/)

## The problem

Find the largest subset of binary strings using at most m zeroes and n ones.

## Concepts from the beginning

This is a two-resource knapsack problem. A table records the best count for each available pair of budgets.

## Step by step

1. Count zeroes and ones in each string.
2. For each budget, compare skipping the string with taking it if it fits.
3. Use the previous table layer so each string is taken at most once.
4. Return the best count for the full budgets.

## Walk through an example

With ["10","0","1"] and budgets 1,1, choosing "0" and "1" gives 2.

## Cost and implementation details

O(number of strings × m × n) time. Python uses O(mn) space and the other versions use O(number of strings × mn).

Python updates budgets in descending order. Java and C++ keep a separate table layer for each string.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/ones-and-zeroes/submissions/2224636911/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/ones-and-zeroes/submissions/2224637028/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/ones-and-zeroes/submissions/2224637145/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/ones-and-zeroes/submissions/2224637330/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0474.Ones%20and%20Zeroes/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
