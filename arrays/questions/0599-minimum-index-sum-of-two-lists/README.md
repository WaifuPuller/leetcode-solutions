# 599. Minimum Index Sum of Two Lists

[Open on LeetCode](https://leetcode.com/problems/minimum-index-sum-of-two-lists/)

## The problem

Find common restaurant names with the smallest sum of indices in two lists.

## Concepts from the beginning

Map each name in the second list to its index, then scan the first list.

## Step by step

1. Build the name-to-index map.
2. For each common name, add its two indices.
3. Replace the answer on a smaller sum and append on a tie.

## Walk through an example

If a common name occurs at indices 1 and 2, its index sum is 3.

## Cost and implementation details

O(n+m) expected time and O(m) space.

Multiple names may share the minimum sum.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-index-sum-of-two-lists/submissions/2224672405/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-index-sum-of-two-lists/submissions/2224672502/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-index-sum-of-two-lists/submissions/2224672571/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-index-sum-of-two-lists/submissions/2224672699/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0599.Minimum%20Index%20Sum%20of%20Two%20Lists/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
