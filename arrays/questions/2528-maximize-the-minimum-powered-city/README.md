# 2528. Maximize the Minimum Powered City

[Open the problem on LeetCode](https://leetcode.com/problems/maximize-the-minimum-powered-city/)

## What the problem asks

Each station powers cities within distance r. Add up to k stations anywhere to maximize the minimum power of any city.

## Step-by-step solution

1. Use prefix sums to calculate each city's existing power in its radius.
2. Binary search a target between the current minimum and that minimum plus k.
3. Check a target by scanning cities left to right. If a city is short, add exactly the missing stations at the furthest-right location that still powers it.
4. Those additions help future cities as far as possible. Track their contribution with an active count and an expiration array. The contribution expires at index i+2r+1, or beyond the grid.
5. If additions exceed k, the target is impossible. Otherwise it is feasible. Return the largest feasible target.

## Worked example

For stations [1,2,4,5,0], r=1, k=2, adding both stations at city 1 produces powers [5,9,13,9,5]. The minimum is 5.

## Time and space

Each feasibility check takes O(n) time and O(n) space. Binary search takes O(log(k+1)) checks, plus O(n) preprocessing.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
