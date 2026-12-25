# 78. Subsets

[Open on LeetCode](https://leetcode.com/problems/subsets/)

## The problem

Return all subsets of an array of distinct integers, including the empty subset.

## Concepts from the beginning

For each element, there are two choices. Leave it out or include it in the current subset.

## Step by step

1. Start with an empty path and recurse from the first index.
2. Explore the branch that leaves the current value out.
3. Append the current value, explore the branch that includes it, then remove it.
4. When the index reaches the array length, copy the path into the answer.

## Walk through an example

For [1,2], the choices produce [], [2], [1] and [1,2]. Each element is either present or absent, giving four subsets.

## Cost and implementation details

O(n·2^n) time to copy all subsets and O(n) recursion and path space, excluding the output.

Copying the path is essential because later recursive calls change it.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/subsets/submissions/2224567864/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/subsets/submissions/2224567975/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/subsets/submissions/2224568064/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/subsets/submissions/2224568146/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0078.Subsets/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
