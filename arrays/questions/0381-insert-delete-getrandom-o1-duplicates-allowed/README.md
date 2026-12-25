# 381. Insert Delete GetRandom O(1) - Duplicates allowed

[Open on LeetCode](https://leetcode.com/problems/insert-delete-getrandom-o1-duplicates-allowed/)

## The problem

Design a collection that allows duplicates and supports insertion, removal and uniform random selection in average constant time.

## Concepts from the beginning

Store values in an array and map each value to the set of array indices where it occurs. Removing a value can swap in the last element.

## Step by step

1. On insert, append the value and record its index in the map.
2. On remove, choose one stored index for the value. Move the last array value into that position.
3. Update the index sets for both values, then remove the last array slot. Remove an empty map entry.
4. For getRandom, choose a random array index so duplicates are sampled in proportion to their count.

## Walk through an example

Insert 1, 1 and 2. The array is [1,1,2]. Removing one 1 may move 2 into its slot, leaving [2,1]. Each remaining slot is equally likely to be chosen.

## Cost and implementation details

Average O(1) per operation and O(n) space for values and indices.

The moved value can equal the removed value. Update the index sets carefully in that case.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/insert-delete-getrandom-o1-duplicates-allowed/submissions/2224613427/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/insert-delete-getrandom-o1-duplicates-allowed/submissions/2224613614/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/insert-delete-getrandom-o1-duplicates-allowed/submissions/2224613768/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/insert-delete-getrandom-o1-duplicates-allowed/submissions/2224614000/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0381.Insert%20Delete%20GetRandom%20O(1)%20-%20Duplicates%20allowed/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
