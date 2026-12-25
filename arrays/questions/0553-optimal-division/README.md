# 553. Optimal Division

[Open on LeetCode](https://leetcode.com/problems/optimal-division/)

## The problem

Place parentheses in a chain of divisions to maximize its value.

## Concepts from the beginning

For positive numbers, divide the first number by the quotient of all remaining numbers. This makes the denominator as small as possible.

## Step by step

1. Return the number directly for a one-element list.
2. For two numbers, write the single division.
3. For longer lists, group all numbers after the first inside parentheses.

## Walk through an example

For [1000,100,10,2], write 1000/(100/10/2).

## Cost and implementation details

O(n) time and O(n) output space.

The problem asks for an expression, so no floating-point calculation is needed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/optimal-division/submissions/2224661021/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/optimal-division/submissions/2224661108/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/optimal-division/submissions/2224661158/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/optimal-division/submissions/2224661269/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0553.Optimal%20Division/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
