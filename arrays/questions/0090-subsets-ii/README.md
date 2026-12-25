# 90. Subsets II

[Open on LeetCode](https://leetcode.com/problems/subsets-ii/)

## The problem

Return all distinct subsets of an array that may contain duplicate values.

## Concepts from the beginning

A subset includes or excludes each value. Sorting puts equal values together so equivalent choices can be skipped.

## Step by step

1. Sort the input and start with an empty path.
2. Include the current value and recurse to the next index.
3. Remove that value from the path. Skip remaining copies of the same value before exploring the exclusion branch.
4. At the end of the input, copy the path into the answer.

## Walk through an example

For [1,2,2], the distinct subsets are [], [1], [2], [1,2], [2,2] and [1,2,2]. Skipping equal values in the exclusion branch avoids repeating [2].

## Cost and implementation details

O(n·2^n) time in the worst case, including output copies. O(n) recursion and path space excluding results.

A copy of the path is saved because recursion later changes the original path.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/subsets-ii/submissions/2224574130/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/subsets-ii/submissions/2224574234/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/subsets-ii/submissions/2224574314/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/subsets-ii/submissions/2224574439/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0090.Subsets%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
