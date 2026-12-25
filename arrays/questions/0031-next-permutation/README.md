# 31. Next Permutation

[Open on LeetCode](https://leetcode.com/problems/next-permutation/)

## The problem

Rearrange the array in place into the next greater arrangement in dictionary order. If it is already the largest arrangement, produce the smallest.

## Concepts from the beginning

Dictionary order compares the first position where two arrays differ. The rightmost increasing pair identifies the smallest position we can change to get a larger arrangement.

## Step by step

1. Scan from the right to find the last index i for which nums[i] is smaller than nums[i+1].
2. If i exists, scan from the end for the smallest value greater than nums[i] and swap them.
3. Reverse the suffix after i. It was in descending order, and reversing makes it the smallest possible suffix.
4. If no such i exists, reverse the entire array.

## Walk through an example

For [1,3,2], i is 0 because 1 < 3. Swap 1 with 2 to get [2,3,1], then reverse the suffix to get [2,1,3]. For [3,2,1], reverse everything to get [1,2,3].

## Cost and implementation details

O(n) time and O(1) auxiliary space for the in-place pointer implementations.

The Python slice reversal may allocate O(n) temporary space. Java and C++ swap pairs in place.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/next-permutation/submissions/2224562962/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/next-permutation/submissions/2224563064/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/next-permutation/submissions/2224563171/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/next-permutation/submissions/2224563332/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0031.Next%20Permutation/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
