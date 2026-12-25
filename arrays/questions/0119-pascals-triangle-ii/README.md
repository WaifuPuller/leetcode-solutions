# 119. Pascal's Triangle II

[Open on LeetCode](https://leetcode.com/problems/pascals-triangle-ii/)

## The problem

Return the row at a zero-based index in Pascal's triangle.

## Concepts from the beginning

An interior entry is the sum of its two parents. A single array can hold the current row.

## Step by step

1. Allocate rowIndex+1 entries initialized to 1.
2. Build each row by visiting interior positions from right to left.
3. Add the value to the left to the current value. Right-to-left order preserves the previous row's values until used.
4. Return the completed row.

## Walk through an example

For rowIndex 3, start [1,1,1,1]. The second row update produces [1,2,1,1], then the next produces [1,3,3,1].

## Cost and implementation details

O(rowIndex²) time and O(rowIndex) space for the returned row.

Updating left to right would reuse values from the current row too early.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle-ii/submissions/2224575886/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle-ii/submissions/2224575968/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle-ii/submissions/2224576029/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/pascals-triangle-ii/submissions/2224576587/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0119.Pascal's%20Triangle%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
