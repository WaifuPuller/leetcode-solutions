# 1029. Two City Scheduling

[Open the problem on LeetCode](https://leetcode.com/problems/two-city-scheduling/)

## What the problem asks

Each person has a cost to fly to city A and a cost to fly to city B. Send exactly half the people to each city at minimum total cost.

## How to solve it

1. For each person, consider cost A minus cost B. A smaller difference makes city A relatively cheaper.
2. Sort people by that difference from smallest to largest.
3. Send the first half to A and the remaining half to B.
4. Add the chosen costs. Swapping a person with a larger difference into A could only increase or preserve the total.

## Walkthrough

For [[10,20],[30,200],[400,50],[30,20]], differences are -10,-170,350,10. Send the second and first people to A, the others to B. The total is 110.

## Complexity

Time O(n log n) for sorting. Extra space depends on the sorting implementation.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
