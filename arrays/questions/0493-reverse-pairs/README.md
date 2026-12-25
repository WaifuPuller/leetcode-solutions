# 493. Reverse Pairs

[Open on LeetCode](https://leetcode.com/problems/reverse-pairs/)

## The problem

Count pairs i < j for which nums[i] is greater than twice nums[j].

## Concepts from the beginning

Merge sort divides the array into sorted halves. Two pointers count qualifying cross-half pairs efficiently.

## Step by step

1. Count pairs recursively inside each half.
2. For each sorted right-side value, count left-side values greater than twice it.
3. Merge the two halves into sorted order.
4. Return the sum of internal and cross-half counts.

## Walk through an example

For [1,3,2,3,1], the pairs involving the last 1 contribute two, for a total of 2.

## Cost and implementation details

O(n log n) time and O(n) auxiliary space.

Use wide integers for doubling in languages with fixed-width integers.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/reverse-pairs/submissions/2224641493/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/reverse-pairs/submissions/2224641651/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/reverse-pairs/submissions/2224641804/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/reverse-pairs/submissions/2224641945/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0493.Reverse%20Pairs/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
