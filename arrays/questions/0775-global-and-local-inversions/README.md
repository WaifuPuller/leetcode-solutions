# 775. Global and Local Inversions

[Open on LeetCode](https://leetcode.com/problems/global-and-local-inversions/)

## The problem

Determine whether every inversion in a permutation is local, meaning the inverted elements are adjacent.

## Concepts from the beginning

A nonlocal inversion exists if some value two or more positions earlier exceeds the current value.

## Step by step

1. Scan from the third position onward.
2. Track the largest value at least two positions earlier.
3. Return false if that maximum exceeds the current value.
4. Return true if no such pair exists.

## Walk through an example

For [1,0,2], the only inversion is adjacent, so return true.

## Cost and implementation details

O(n) time and O(1) space.

The input is a permutation of 0 through n−1.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/global-and-local-inversions/submissions/2225614009/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/global-and-local-inversions/submissions/2225613401/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/global-and-local-inversions/submissions/2225612772/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/global-and-local-inversions/submissions/2225612197/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0775.Global%20and%20Local%20Inversions/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
