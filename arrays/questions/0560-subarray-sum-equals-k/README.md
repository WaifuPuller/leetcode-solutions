# 560. Subarray Sum Equals K

[Open on LeetCode](https://leetcode.com/problems/subarray-sum-equals-k/)

## The problem

Count contiguous subarrays whose sum equals k.

## Concepts from the beginning

If the current prefix sum is s, an earlier prefix of s−k forms a qualifying subarray.

## Step by step

1. Start with one empty prefix of sum zero.
2. Add each value to the running sum.
3. Add the number of earlier prefixes equal to s−k.
4. Record the current prefix sum.

## Walk through an example

For [1,1,1] and k=2, two subarrays qualify.

## Cost and implementation details

O(n) expected time and O(n) space.

Recording the prefix after counting avoids treating an empty subarray as a match.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sum-equals-k/submissions/2224662367/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sum-equals-k/submissions/2224662462/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sum-equals-k/submissions/2224663159/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/subarray-sum-equals-k/submissions/2224663251/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0560.Subarray%20Sum%20Equals%20K/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
