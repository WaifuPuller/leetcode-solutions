# 561. Array Partition

[Open on LeetCode](https://leetcode.com/problems/array-partition/)

## The problem

Pair all numbers and maximize the sum of the smaller number in each pair.

## Concepts from the beginning

After sorting, pairing neighboring values makes every second value a smaller partner.

## Step by step

1. Sort the values in ascending order.
2. Take the values at indices 0, 2, 4 and so on.
3. Sum those values.

## Walk through an example

For [1,4,3,2], sorted pairs (1,2) and (3,4) give 4.

## Cost and implementation details

O(n log n) time and sorting-dependent space.

The input is sorted in place in these implementations.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/array-partition/submissions/2224663656/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/array-partition/submissions/2224663746/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/array-partition/submissions/2224664455/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/array-partition/submissions/2224664547/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0561.Array%20Partition/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
