# 954. Array of Doubled Pairs

[Open on LeetCode](https://leetcode.com/problems/array-of-doubled-pairs/)

## The problem

Rearrange the array into pairs [x, 2x]. Return whether every value can be paired this way.

## Start with the basics

A frequency map counts occurrences. Absolute value removes a number's sign. Processing smaller absolute values first ensures a number is paired before its double is used elsewhere.

## Algorithm

Count each value. Visit distinct values by increasing absolute value. For each remaining nonzero value, require enough copies of its double and subtract the matched counts. Zeros must occur an even number of times because their doubles are also zero.

## Example

For [4,-2,2,-4], pair -2 with -4 and 2 with 4. All values are used, so return true. For [0,0,0], one zero remains unpaired, so return false.

## Cost

Counting takes O(n) expected time and sorting distinct values takes O(d log d) for d distinct values. The map and sorted keys use O(d) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/array-of-doubled-pairs/submissions/2225819474/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/array-of-doubled-pairs/submissions/2225819937/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/array-of-doubled-pairs/submissions/2225820100/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/array-of-doubled-pairs/submissions/2225820404/)
