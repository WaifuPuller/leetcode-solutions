# 330. Patching Array

[Open on LeetCode](https://leetcode.com/problems/patching-array/)

## The problem

Add the fewest numbers to a sorted array so every sum from 1 through n can be formed.

## Concepts from the beginning

Maintain the smallest sum x not yet covered. If all sums below x are possible, adding a value at most x extends the covered range.

## Step by step

1. Start with x=1, meaning only sum zero is covered.
2. If the next number is at most x, use it and extend coverage by that value.
3. Otherwise add x as a patch, doubling the covered range.
4. Stop when x exceeds n and return the number of patches.

## Walk through an example

For nums=[1,3] and n=6, use 1 to cover 0..1, then patch 2 to cover 0..3, then use 3 to cover 0..6. One patch is enough.

## Cost and implementation details

O(m + log n) time and O(1) extra space for m input values.

Choosing x when a patch is needed covers more new sums than any smaller valid patch.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/patching-array/submissions/2224601540/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/patching-array/submissions/2224601654/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/patching-array/submissions/2224602173/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/patching-array/submissions/2224602267/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0330.Patching%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
