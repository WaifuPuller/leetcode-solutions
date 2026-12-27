# 980. Unique Paths III

[Open on LeetCode](https://leetcode.com/problems/unique-paths-iii/)

## Approach

Use depth-first search with backtracking. Count all walkable cells first, including the start and end. At each step mark the current cell visited, explore its four neighbors, then restore it. Reaching the end counts only when no other walkable cell remains.

## Example

For grid [[1,0],[0,2]], neither route to the end visits both empty cells, so the answer is 0.

## Cost

With V walkable cells, the search has a loose O(4^V) time bound and O(V) recursion space.

## Verification status

Draft solutions. LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending
