# 705. Design HashSet

[Open on LeetCode](https://leetcode.com/problems/design-hashset/)

## The problem

Implement a set of integer keys supporting add, remove and contains.

## Concepts from the beginning

The key range is bounded, so a Boolean array can store membership directly.

## Step by step

1. Allocate one Boolean slot per possible key.
2. Set a slot to true when adding a key.
3. Set it to false when removing and read it for membership.

## Walk through an example

Adding 7 makes contains(7) true. Removing it makes contains(7) false.

## Cost and implementation details

O(1) per operation and O(U) space for key universe size U.

The array is sized to include the maximum allowed key.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashset/submissions/2224703650/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashset/submissions/2224703775/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashset/submissions/2224703916/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashset/submissions/2224704061/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0705.Design%20HashSet/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
