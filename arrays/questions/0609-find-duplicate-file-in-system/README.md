# 609. Find Duplicate File in System

[Open on LeetCode](https://leetcode.com/problems/find-duplicate-file-in-system/)

## The problem

Group file paths whose file contents are identical.

## Concepts from the beginning

Each input string contains a directory followed by filename(content) entries. Use content as a map key.

## Step by step

1. Split each input line into tokens.
2. Extract each filename and content between parentheses.
3. Append the full path to the group for that content.
4. Return groups containing at least two paths.

## Walk through an example

Files a/1.txt(x) and b/2.txt(x) belong in the same group.

## Cost and implementation details

O(total input length) expected time and space.

The directory and filename are joined with a slash.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-duplicate-file-in-system/submissions/2224673039/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-duplicate-file-in-system/submissions/2224673142/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-duplicate-file-in-system/submissions/2224673239/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-duplicate-file-in-system/submissions/2224673405/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0609.Find%20Duplicate%20File%20in%20System/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
