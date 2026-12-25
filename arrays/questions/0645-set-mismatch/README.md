# 645. Set Mismatch

[Open on LeetCode](https://leetcode.com/problems/set-mismatch/)

## The problem

Find the duplicated and missing values in a list expected to contain 1 through n.

## Concepts from the beginning

The difference between the total and the sum of distinct values is the duplicate. The expected sum minus the distinct sum is the missing value.

## Step by step

1. Compute the expected sum 1 through n.
2. Compute the sum of distinct values.
3. Subtract to find the duplicate and missing values.

## Walk through an example

For [1,2,2,4], the duplicate is 2 and the missing value is 3.

## Cost and implementation details

O(n) expected time and O(n) space for a set or equivalent structure.

Use a wide enough integer when summing.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/set-mismatch/submissions/2224683146/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/set-mismatch/submissions/2224683232/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/set-mismatch/submissions/2224683313/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/set-mismatch/submissions/2224683452/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0645.Set%20Mismatch/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
