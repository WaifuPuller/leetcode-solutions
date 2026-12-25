# 667. Beautiful Arrangement II

[Open on LeetCode](https://leetcode.com/problems/beautiful-arrangement-ii/)

## The problem

Construct a permutation of 1 through n with exactly k distinct absolute differences between adjacent values.

## Concepts from the beginning

Alternating low and high values for k positions creates k−1 distinct differences. The remaining monotonic run introduces difference one.

## Step by step

1. Alternate low and high values for the first k positions.
2. Append remaining values in the direction chosen by the parity of k.
3. Return the permutation.

## Walk through an example

For n=5 and k=2, [1,5,4,3,2] has differences 4,1,1,1, giving 2 distinct differences.

## Cost and implementation details

O(n) time and O(n) output space.

The implementation alternates k positions, producing k−1 distinct differences, and the remainder introduces difference 1 when needed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement-ii/submissions/2224690495/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement-ii/submissions/2224690612/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement-ii/submissions/2224690733/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement-ii/submissions/2224690863/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0667.Beautiful%20Arrangement%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
