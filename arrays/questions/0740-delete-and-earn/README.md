# 740. Delete and Earn

[Open on LeetCode](https://leetcode.com/problems/delete-and-earn/)

## The problem

Maximize points by deleting numbers. Taking x earns x points and removes all values x−1 and x+1.

## Concepts from the beginning

Combine all occurrences of each value into a single weight. This becomes a choice between neighboring values.

## Step by step

1. Sum the points for each distinct value.
2. For each value in increasing order, compare skipping it with taking its weight plus the best result two values earlier.
3. Return the best total.

## Walk through an example

For [3,4,2], take 2 and 4 for 6 points.

## Cost and implementation details

O(n + M) time and O(M) space for maximum value M.

The Python version starts with zero for both earlier states.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/delete-and-earn/submissions/2224716473/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/delete-and-earn/submissions/2224716579/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/delete-and-earn/submissions/2224716649/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/delete-and-earn/submissions/2224716771/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0740.Delete%20and%20Earn/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
