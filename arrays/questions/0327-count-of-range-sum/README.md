# 327. Count of Range Sum

[Open on LeetCode](https://leetcode.com/problems/count-of-range-sum/)

## The problem

Count subarrays whose sum lies between lower and upper, inclusive.

## Concepts from the beginning

A subarray sum is the difference of two prefix sums. A Fenwick tree counts earlier prefixes in a range.

## Step by step

1. Compute all prefix sums, starting with zero.
2. Compress relevant prefix values and query boundaries into sorted ranks.
3. For each prefix x, count earlier prefixes between x-upper and x-lower using the tree.
4. Insert x into the tree after counting, so only earlier prefixes are considered.

## Walk through an example

For [-2,5,-1] with bounds -2 and 2, the qualifying subarrays are [-2], [-1] and [-2,5,-1], whose sums are -2, -1 and 2. The answer is 3.

## Cost and implementation details

O(n log n) time and O(n) space.

The prefix difference for the whole array is 2. Wider integer types are needed for prefix sums and the answer.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-range-sum/submissions/2224600025/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-range-sum/submissions/2224600178/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-range-sum/submissions/2224600309/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/count-of-range-sum/submissions/2224600469/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0327.Count%20of%20Range%20Sum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
