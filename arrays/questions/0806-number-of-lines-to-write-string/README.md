# 806. Number of Lines To Write String

[Open on LeetCode](https://leetcode.com/problems/number-of-lines-to-write-string/)

## The problem

Count lines and the final line width when lowercase letters have specified pixel widths and each line holds 100 units.

## Concepts from the beginning

Append each character's width to the current line unless it would exceed 100.

## Step by step

1. Start with one line of width zero.
2. Look up each character's width.
3. Start a new line when needed.
4. Return the line count and last width.

## Walk through an example

Widths of 10 for eleven letters produce 2 lines with final width 10.

## Cost and implementation details

O(length of string) time and O(1) space.

Each character fits on a line by itself.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-lines-to-write-string/submissions/2225648949/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-lines-to-write-string/submissions/2225649302/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-lines-to-write-string/submissions/2225649616/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/number-of-lines-to-write-string/submissions/2225650015/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0806.Number%20of%20Lines%20To%20Write%20String/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
