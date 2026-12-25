# 456. 132 Pattern

[Open on LeetCode](https://leetcode.com/problems/132-pattern/)

## The problem

Determine whether three indices i < j < k have values nums[i] < nums[k] < nums[j].

## Concepts from the beginning

Scan from right to left. A decreasing stack keeps possible middle peaks, and a saved value represents a candidate for the smaller right-hand element.

## Step by step

1. Start with an empty stack and a very small candidate.
2. If the current value is below the candidate, return true.
3. Pop smaller stack values while the current value is larger, updating the candidate, then push the current value.

## Walk through an example

For [3,1,4,2], the values 1, 4, 2 form the pattern.

## Cost and implementation details

O(n) time and O(n) space.

Each value is pushed and popped at most once.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/132-pattern/submissions/2224631390/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/132-pattern/submissions/2224631485/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/132-pattern/submissions/2224631558/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/132-pattern/submissions/2224631657/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0456.132%20Pattern/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
