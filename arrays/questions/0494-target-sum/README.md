# 494. Target Sum

[Open on LeetCode](https://leetcode.com/problems/target-sum/)

## The problem

Count ways to assign plus or minus signs to numbers to reach a target sum.

## Concepts from the beginning

If the total is S, the numbers assigned minus must sum to (S − target)/2. Count subsets with that sum.

## Step by step

1. Reject totals that cannot yield an integer subset sum.
2. Initialize one way to make sum zero with no numbers.
3. For each number, count ways to skip it or include it.
4. Return the count for the required subset sum.

## Walk through an example

For [1,1,1,1,1] and target 3, exactly one number is negative, giving 5 choices.

## Cost and implementation details

O(n × S) time and space for this table.

Zeros double the number of choices because either sign produces the same sum.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/target-sum/submissions/2224642312/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/target-sum/submissions/2224642437/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/target-sum/submissions/2224642544/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/target-sum/submissions/2224642707/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0494.Target%20Sum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
