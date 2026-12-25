# 526. Beautiful Arrangement

[Open on LeetCode](https://leetcode.com/problems/beautiful-arrangement/)

## The problem

Count permutations of 1 through n in which each value and its position divide one another.

## Concepts from the beginning

Build a permutation one position at a time, choosing only unused compatible values.

## Step by step

1. For each position, list values divisible by it or dividing it.
2. Try each unused compatible value.
3. Mark it used, recurse to the next position, then unmark it.
4. Count every complete assignment.

## Walk through an example

For n=2, both [1,2] and [2,1] qualify, so return 2.

## Cost and implementation details

Python uses O(n²2ⁿ) time and O(2ⁿ) space in the worst case. Java and C++ use backtracking.

The Python version groups partial arrangements by a bit mask. The other versions mark and unmark used values during recursion.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement/submissions/2224653721/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement/submissions/2224653828/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement/submissions/2224653938/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/beautiful-arrangement/submissions/2224654050/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0526.Beautiful%20Arrangement/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
