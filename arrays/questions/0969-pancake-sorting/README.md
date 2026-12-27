# 969. Pancake Sorting

[Open on LeetCode](https://leetcode.com/problems/pancake-sorting/)

## The problem

Sort a permutation of 1 through n using prefix reversals. Return the lengths of the prefixes reversed, with at most 10n flips.

## Start with the basics

A prefix starts at index zero. Reversing a prefix changes the order of its elements. The answer lists flip lengths, each of which applies to the current array.

## Algorithm

Work from the largest unsorted position down. Find the largest value in the current prefix. Flip it to the front if needed, then flip the entire prefix to put it in its final position. Record each flip.

## Example

For [3,2,4,1], the largest value 4 is at index 2. Flip length 3 to get [4,2,3,1], then length 4 to get [1,3,2,4]. Continue with the first three positions.

## Cost

Finding maxima and reversing prefixes take O(n²) time. The output has at most 2n flips. Python slicing uses O(n) temporary space, while Java and C++ reverse in place.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/pancake-sorting/submissions/2225833702/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/pancake-sorting/submissions/2225833839/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/pancake-sorting/submissions/2225833994/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/pancake-sorting/submissions/2225834293/)
