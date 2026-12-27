# 849. Maximize Distance to Closest Person

[Open on LeetCode](https://leetcode.com/problems/maximize-distance-to-closest-person/)

## The problem

Choose an empty seat in a row of occupied and empty seats. Maximize the distance from that seat to the nearest occupied seat. Return the distance.

## Start with the basics

A 1 marks an occupied seat and a 0 marks an empty seat. Distance is the difference between seat indices. An empty run can be at the beginning, in the middle, or at the end of the row.

## Algorithm

Track the index of the last occupied seat. Before the first person, the best distance is the number of leading empty seats. Between two people, the best distance is half their index difference, rounded down. After the last person, count trailing empty seats.

## Example

For [1,0,0,0,1,0,1], the first two occupied seats are at indices 0 and 4. Seat 2 is distance 2 from either person. The other gaps offer at most 1, so return 2.

## Cost

For n seats, time is O(n) and extra space is O(1).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximize-distance-to-closest-person/submissions/2225705241/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximize-distance-to-closest-person/submissions/2225705651/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximize-distance-to-closest-person/submissions/2225706055/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximize-distance-to-closest-person/submissions/2225706452/)
