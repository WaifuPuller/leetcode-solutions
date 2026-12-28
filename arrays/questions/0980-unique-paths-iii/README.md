# 980. Unique Paths III

[Open on LeetCode](https://leetcode.com/problems/unique-paths-iii/)

## Approach

Use depth-first search with backtracking. Count all walkable cells first, including the start and end. At each step mark the current cell visited, explore its four neighbors, then restore it. Reaching the end counts only when no other walkable cell remains.

## Example

For grid [[1,0],[0,2]], neither route to the end visits both empty cells, so the answer is 0.

## Cost

With V walkable cells, the search has a loose O(4^V) time bound and O(V) recursion space.

## Understand backtracking

The search remembers which cells the current path has used. When it reaches the end, it checks whether every walkable cell has been visited. If any remain, that path contributes zero. After exploring a cell, the search removes its visited mark so another route can try it.

For `[[1, 0, 2]]`, the remaining count goes from 3 to 2 to 1. Reaching the end with 1 remaining produces one valid path. For `[[1, 0], [0, 2]]`, either route leaves an empty cell unused, so both are rejected.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/unique-paths-iii/submissions/2226548938/)
- [Python 3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/unique-paths-iii/submissions/2226548358/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/unique-paths-iii/submissions/2226547707/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/unique-paths-iii/submissions/2226547195/)
