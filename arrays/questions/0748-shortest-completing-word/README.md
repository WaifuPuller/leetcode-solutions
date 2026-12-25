# 748. Shortest Completing Word

[Open on LeetCode](https://leetcode.com/problems/shortest-completing-word/)

## The problem

Find the shortest word containing all letters on a license plate, ignoring case, spaces and digits.

## Concepts from the beginning

Count required letters, including repetitions, and compare with each word's letter counts.

## Step by step

1. Extract lowercase letters from the plate.
2. Count each letter in a candidate word.
3. Keep the shortest word meeting every required count.

## Walk through an example

For plate 1s3 PSt and words [step,steps,stone], steps supplies two s letters and is the shortest match.

## Cost and implementation details

O(total characters) expected time and O(alphabet size) working space.

A word can contain extra letters.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-completing-word/submissions/2224721690/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-completing-word/submissions/2224721793/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-completing-word/submissions/2224721912/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-completing-word/submissions/2224722083/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0748.Shortest%20Completing%20Word/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
