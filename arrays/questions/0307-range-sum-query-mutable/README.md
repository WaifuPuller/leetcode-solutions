# 307. Range Sum Query - Mutable

[Open on LeetCode](https://leetcode.com/problems/range-sum-query-mutable/)

## The problem

Support updates to an array and queries for the sum of an inclusive range.

## Concepts from the beginning

A Fenwick tree stores partial sums in a one based array. Its bit operations move between the partial sums affected by an update or query.

## Step by step

1. Build a Fenwick tree by adding each initial value at its one based position.
2. For an update, find the old value and add the difference to the tree.
3. A prefix query adds tree entries while removing the lowest set bit from the index.
4. Subtract the prefix before left from the prefix through right.

## Walk through an example

For [1,3,5], the sum from 0 to 2 is 9. Updating index 1 to 2 adds -1 to the affected tree entries. The new sum is 8.

## Cost and implementation details

O(n log n) construction, O(log n) per update or query, and O(n) space.

The expression x & -x isolates the lowest set bit. Tree indices start at one.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-mutable/submissions/2224592439/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-mutable/submissions/2224592608/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-mutable/submissions/2224592765/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/range-sum-query-mutable/submissions/2224592912/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0307.Range%20Sum%20Query%20-%20Mutable/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
