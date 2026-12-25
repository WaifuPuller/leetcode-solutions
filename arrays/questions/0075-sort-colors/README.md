# 75. Sort Colors

[Open on LeetCode](https://leetcode.com/problems/sort-colors/)

## The problem

Sort an array containing only 0, 1 and 2 in place so all zeros come first, then ones, then twos.

## Concepts from the beginning

Three regions are already known to contain zeros, ones or twos. A scanning pointer examines the unknown region.

## Step by step

1. Initialize a zero boundary, a two boundary and a scanning index.
2. If the current value is 0, move it into the zero region and advance the scan.
3. If it is 2, move it into the two region and examine the value swapped into the current position before advancing.
4. If it is 1, advance the scan. Stop when the scan reaches the two boundary.

## Walk through an example

For [2,0,2,1,1,0], move the first 2 to the right. The swapped-in 0 moves to the left. Continue classifying until the array is [0,0,1,1,2,2].

## Cost and implementation details

O(n) time and O(1) auxiliary space. Each iteration shrinks the unknown region.

The code uses i for the last zero, j for the first two and k for the current unknown position.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sort-colors/submissions/2224567340/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sort-colors/submissions/2224567445/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sort-colors/submissions/2224567526/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sort-colors/submissions/2224567625/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0075.Sort%20Colors/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
