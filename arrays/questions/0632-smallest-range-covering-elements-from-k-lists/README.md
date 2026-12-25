# 632. Smallest Range Covering Elements from K Lists

[Open on LeetCode](https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/)

## The problem

Find the shortest inclusive range containing at least one number from each sorted list. Break ties by the smaller left endpoint.

## Concepts from the beginning

Flatten values with their list indices and use a sliding window that covers every list.

## Step by step

1. Sort all (value, list index) pairs.
2. Expand the right edge and count represented lists.
3. When every list is represented, update the best range and shrink from the left.
4. Continue until the right edge reaches the end.

## Walk through an example

For [[1,4],[2,5],[3,6]], [1,3] and [2,4] are candidates. Choose [1,3].

## Cost and implementation details

O(T log T) time and O(T) space for T total values.

A list is represented while its count in the window is positive.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/submissions/2224679721/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/submissions/2224679866/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/submissions/2224680023/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/submissions/2224680214/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0632.Smallest%20Range%20Covering%20Elements%20from%20K%20Lists/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
