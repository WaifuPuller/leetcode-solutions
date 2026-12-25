# 312. Burst Balloons

[Open on LeetCode](https://leetcode.com/problems/burst-balloons/)

## The problem

Burst balloons in an order that maximizes the total coins earned.

## Concepts from the beginning

Choose the last balloon to burst inside an interval. Its remaining neighbors are then the interval boundaries.

## Step by step

1. Add a value 1 at both ends of the array.
2. Let f[i][j] be the best coins from bursting all balloons strictly between i and j.
3. For each interval, try each inner balloon k as the last one. Add the two smaller interval results and the boundary product.
4. Return the result for the interval between the two added boundaries.

## Walk through an example

For [3,1,5,8], add 1 at each end. The best order earns 167 coins. An interval choice combines the coins from its left and right parts with the last balloon's product.

## Cost and implementation details

O(n³) time and O(n²) space.

Intervals are filled so both smaller intervals are ready before their parent is evaluated.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/burst-balloons/submissions/2224594726/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/burst-balloons/submissions/2224594870/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/burst-balloons/submissions/2224594991/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/burst-balloons/submissions/2224595144/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0312.Burst%20Balloons/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
