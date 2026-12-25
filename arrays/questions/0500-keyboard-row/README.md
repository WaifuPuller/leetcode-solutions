# 500. Keyboard Row

[Open on LeetCode](https://leetcode.com/problems/keyboard-row/)

## The problem

Return words that can be typed using letters from one keyboard row.

## Concepts from the beginning

Represent each of the three keyboard rows as a set of lowercase letters.

## Step by step

1. Convert each word to lowercase and make a set of its letters.
2. Check whether that set is a subset of any row.
3. Keep the original word when it qualifies.

## Walk through an example

For [Hello, Alaska, Dad, Peace], Alaska and Dad use only the middle row.

## Cost and implementation details

O(total characters) time and O(word length) temporary space.

Lowercasing is used only for checking, so output capitalization is preserved.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/keyboard-row/submissions/2224646936/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/keyboard-row/submissions/2224647023/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/keyboard-row/submissions/2224647436/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/keyboard-row/submissions/2224647560/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0500.Keyboard%20Row/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
