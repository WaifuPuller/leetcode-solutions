# 691. Stickers to Spell Word

[Open on LeetCode](https://leetcode.com/problems/stickers-to-spell-word/)

## The problem

Find the minimum number of stickers needed to spell a target word, using each sticker type any number of times.

## Concepts from the beginning

Represent covered target positions as a bitmask. Breadth-first search finds the fewest stickers.

## Step by step

1. Start with no target positions covered.
2. For each state, try adding a sticker's available letters.
3. Mark newly covered positions and enqueue unseen masks.
4. Return the number of layers when every position is covered, or −1 if unreachable.

## Walk through an example

With sticker [ab] and target abb, two stickers can supply the letters.

## Cost and implementation details

O(2^L × stickers × (L + sticker length)) time, O(2^L) visited space.

A bit records whether one target position has been filled.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/stickers-to-spell-word/submissions/2224698454/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/stickers-to-spell-word/submissions/2224698691/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/stickers-to-spell-word/submissions/2224698849/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/stickers-to-spell-word/submissions/2224699082/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0691.Stickers%20to%20Spell%20Word/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
