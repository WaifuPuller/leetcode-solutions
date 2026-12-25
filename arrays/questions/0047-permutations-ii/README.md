# 47. Permutations II

[Open on LeetCode](https://leetcode.com/problems/permutations-ii/)

## The problem

Return all distinct permutations of an array that may contain repeated values.

## Concepts from the beginning

A permutation chooses one unused input position at each level. A visited flag prevents using a position twice.

## Step by step

1. Sort the values so duplicates are adjacent. Initialize an empty path and a visited flag for each position.
2. At each level, try each unused position. Skip an equal value if the preceding copy has not been used in this branch.
3. Mark the position, add its value, and recurse. Undo the mark and path choice on return.
4. When the path has the input length, copy it into the answer.

## Walk through an example

For [1,1,2], choosing the first 1 then the second 1 then 2 yields [1,1,2]. The other distinct results are [1,2,1] and [2,1,1]. Skipping equivalent choices prevents duplicates.

## Cost and implementation details

At most O(n·n!) time including copying results, and O(n) auxiliary space excluding output.

The visited array tracks indices rather than values so two equal numbers can both appear in one permutation.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/permutations-ii/submissions/2224565464/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/permutations-ii/submissions/2224565542/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/permutations-ii/submissions/2224565650/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/permutations-ii/submissions/2224565762/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0047.Permutations%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
