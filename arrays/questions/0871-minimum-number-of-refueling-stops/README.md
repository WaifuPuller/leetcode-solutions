# 871. Minimum Number of Refueling Stops

[Open on LeetCode](https://leetcode.com/problems/minimum-number-of-refueling-stops/)

## The problem

A car starts with a given amount of fuel and must reach a target distance. Each station has a position and a quantity of fuel. Find the minimum number of stops needed, or -1 if the target is unreachable.

## Start with the basics

The car uses one unit of fuel per mile. With an unlimited tank, taking fuel at a station increases the farthest distance reachable. Stations are ordered by position.

## Algorithm

Keep a max heap of fuel at stations already reachable. Add every newly reachable station. If the target is still out of reach, use the largest available fuel amount. Repeat until the target is reachable or no station remains.

## Example

For target 100, startFuel 10 and stations [[10,60],[20,30],[30,30],[60,40]], reach 10 first. Taking 60 extends reach to 70. Taking 40 then reaches 110, so two stops suffice.

## Cost

Each station enters and leaves the heap at most once. Time is O(n log n) and extra space is O(n).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-number-of-refueling-stops/submissions/2225733401/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-number-of-refueling-stops/submissions/2225733150/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-number-of-refueling-stops/submissions/2225732874/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-number-of-refueling-stops/submissions/2225732578/)
