# 846. Hand of Straights

[Open on LeetCode](https://leetcode.com/problems/hand-of-straights/)

## The problem

Rearrange all cards into groups of exactly groupSize consecutive values. Return whether this is possible.

## Start with the basics

Cards can have duplicate values. A group of size three might be [4,5,6]. Every card must be used exactly once, and multiple groups may start at the same value.

## Algorithm

Count each card value. Visit values in increasing order. While copies of the smallest remaining value exist, use one copy of every value in a consecutive group starting there. If a required card is missing, return false.

## Example

For [1,2,3,6,2,3,4,7,8] and groupSize 3, start at 1 to form [1,2,3]. The remaining 2 starts [2,3,4]. Finally [6,7,8] uses every card, so return true.

## Cost

For n cards, sorting takes O(n log n). Each successful group consumes its cards, so the scans take O(n) expected time with hash maps. Java and C++ use ordered maps, giving O(n log n) total time. Extra space is O(n).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/hand-of-straights/submissions/2225700528/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/hand-of-straights/submissions/2225700903/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/hand-of-straights/submissions/2225701308/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/hand-of-straights/submissions/2225701724/)
