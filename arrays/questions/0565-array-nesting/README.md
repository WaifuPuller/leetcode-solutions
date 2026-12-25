# 565. Array Nesting

[Open on LeetCode](https://leetcode.com/problems/array-nesting/)

## The problem

Find the largest set reachable by repeatedly following indices in a permutation.

## Concepts from the beginning

A permutation maps every index to another index. Its paths form disjoint cycles.

## Step by step

1. Visit each index that has not been processed.
2. Follow its values until the cycle closes.
3. Mark visited indices and count the cycle length.
4. Keep the longest length.

## Walk through an example

For [5,4,0,3,1,6,2], the cycle 0→5→6→2→0 has length 4.

## Cost and implementation details

O(n) time and O(n) space.

Each index belongs to exactly one cycle.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/array-nesting/submissions/2224664946/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/array-nesting/submissions/2224665060/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/array-nesting/submissions/2224665159/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/array-nesting/submissions/2224665272/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0565.Array%20Nesting/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
