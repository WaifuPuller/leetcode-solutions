# 853. Car Fleet

[Open on LeetCode](https://leetcode.com/problems/car-fleet/)

## The problem

Cars start at distinct positions on a road and travel toward the same target. Each has a speed. A car catching another slows down to match it. Cars arriving together form a fleet. Count the fleets that reach the target.

## Start with the basics

Time equals distance divided by speed. A fleet is a group of cars moving together. A car behind another cannot pass it. If it catches the car ahead by the target, both count as one fleet.

## Algorithm

Sort cars from nearest to farthest from the target. Compute each car's arrival time if it drove alone. Keep the largest arrival time seen. A car taking longer starts a new fleet; a faster one catches the fleet ahead.

## Example

For target 12, positions [10,8,0,5,3] and speeds [2,4,1,1,3], times in descending position order are 1, 1, 7, 3, 12. The new maximums are 1, 7, 12, so the answer is 3.

## Cost

Sorting n cars takes O(n log n) time. The sorted car list uses O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/car-fleet/submissions/2225713770/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/car-fleet/submissions/2225713496/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/car-fleet/submissions/2225713187/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/car-fleet/submissions/2225712858/)
