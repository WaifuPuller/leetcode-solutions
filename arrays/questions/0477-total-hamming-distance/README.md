# 477. Total Hamming Distance

[Open on LeetCode](https://leetcode.com/problems/total-hamming-distance/)

## The problem

Find the total number of differing bit positions across every unordered pair of numbers.

## Concepts from the beginning

At each bit position, every number with a zero pairs with every number with a one.

## Step by step

1. For each bit position, count numbers with a one.
2. Subtract that count from the length to get the zero count.
3. Add the product of the two counts to the answer.

## Walk through an example

For [4,14,2], the three pair distances are 2, 2 and 2, totaling 6.

## Cost and implementation details

O(32n) time and O(1) extra space.

Counting one bit at a time avoids enumerating all pairs.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/total-hamming-distance/submissions/2224638372/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/total-hamming-distance/submissions/2224638440/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/total-hamming-distance/submissions/2224638542/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/total-hamming-distance/submissions/2224638626/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0477.Total%20Hamming%20Distance/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
