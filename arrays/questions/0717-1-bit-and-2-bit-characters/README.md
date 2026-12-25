# 717. 1-bit and 2-bit Characters

[Open on LeetCode](https://leetcode.com/problems/1-bit-and-2-bit-characters/)

## The problem

Determine whether the final character is a one-bit character in a stream of one- and two-bit characters.

## Concepts from the beginning

A zero starts a one-bit character; a one starts a two-bit character. Decode from the beginning.

## Step by step

1. Start at index zero.
2. Advance one position for a zero or two for a one.
3. Check whether decoding stops at the final index.

## Walk through an example

For [1,0,0], the first two bits form a pair and the last zero stands alone.

## Cost and implementation details

O(n) time and O(1) space.

The final bit is guaranteed to be zero.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/1-bit-and-2-bit-characters/submissions/2224708555/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/1-bit-and-2-bit-characters/submissions/2224708659/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/1-bit-and-2-bit-characters/submissions/2224708754/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/1-bit-and-2-bit-characters/submissions/2224708826/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0717.1-bit%20and%202-bit%20Characters/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
