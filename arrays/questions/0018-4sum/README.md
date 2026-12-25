# 18. 4Sum

[Open on LeetCode](https://leetcode.com/problems/4sum/)

## The problem

Find all unique groups of four values whose sum equals the target. Each value must come from a different position.

## Concepts from the beginning

Sorting lets two pointers find pairs while the first two positions stay fixed.

## Step by step

1. Sort the input and return an empty list if fewer than four values exist.
2. Fix the first index i and second index j. Skip a repeated value at the same loop depth so it cannot start a duplicate answer.
3. Set k just after j and l at the end. Add the four values. Move k right if the sum is too small and l left if it is too large.
4. On a match, copy the four values into the answer. Move both pointers and skip repeated values before continuing.

## Walk through an example

With [1,0,-1,0,-2,2] and target 0, sorting gives [-2,-1,0,0,1,2]. Fix -2 and -1. The pair 1 and 2 makes the sum 0, so save [-2,-1,1,2]. Later [-2,0,0,2] and [-1,0,0,1] also match.

## Cost and implementation details

O(n³) time after sorting. The pointer search uses O(1) extra space, excluding sorting and the returned results.

Java uses long for the sum, and C++ uses long long, because four integers can overflow a 32-bit sum.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/4sum/submissions/2224562247/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/4sum/submissions/2224562354/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/4sum/submissions/2224562484/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/4sum/submissions/2224562625/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0018.4Sum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
