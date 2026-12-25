# 240. Search a 2D Matrix II

[Open on LeetCode](https://leetcode.com/problems/search-a-2d-matrix-ii/)

## The problem

Search a matrix whose rows and columns are sorted in ascending order.

## Concepts from the beginning

Each row is sorted, so binary search can check whether it contains the target.

## Step by step

1. Visit each row of the matrix.
2. Use binary search to find the target or its insertion position.
3. If the position is within the row and contains the target, return true.
4. Return false after all rows have been searched.

## Walk through an example

For rows [1,4,7] and [2,5,9], searching for 5 fails in the first row and succeeds in the second.

## Cost and implementation details

O(rows·log columns) time and O(1) auxiliary space.

The Python and C++ searches return an insertion position. Java's binarySearch returns a negative value when the target is absent.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/search-a-2d-matrix-ii/submissions/2224587189/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/search-a-2d-matrix-ii/submissions/2224587259/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/search-a-2d-matrix-ii/submissions/2224587364/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/search-a-2d-matrix-ii/submissions/2224587441/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0240.Search%20a%202D%20Matrix%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
