# 821. Shortest Distance to a Character

[Open on LeetCode](https://leetcode.com/problems/shortest-distance-to-a-character/)

## The problem

For every position in a string, return the distance to the nearest occurrence of the given character. The character is guaranteed to occur.

## Start with the basics

A string has numbered positions starting at zero. The distance between two positions is the absolute difference between their numbers. An occurrence can be to the left or right of the current position.

## Algorithm

Scan left to right, tracking distance to the most recent target. Scan right to left and take the smaller distance at every position. Use the string length as a starting distance so positions without a target on that side cannot win.

## Example

For s = 'aaab' and c = 'b', the left pass has no target until the final position. The right pass starts at b with distance 0, then records 1, 2 and 3 while moving left. The result is [3,2,1,0].

## Cost

For n characters, two scans take O(n) time. The output array takes O(n) space and the algorithm uses O(1) additional space beyond it.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-distance-to-a-character/submissions/2225672737/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-distance-to-a-character/submissions/2225672451/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-distance-to-a-character/submissions/2225672181/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-distance-to-a-character/submissions/2225671904/)
