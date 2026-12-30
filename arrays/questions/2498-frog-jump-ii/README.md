# 2498. Frog Jump II

[Open the problem on LeetCode](https://leetcode.com/problems/frog-jump-ii/)

## What the problem asks

Travel from the first stone to the last and back, using each intermediate stone at most once. Minimize the longest jump.

## Step-by-step solution

1. Consider visiting alternating stones on the outward trip and the remaining stones on the return trip.
2. The jumps in this route span at most two consecutive gaps. Check every distance stones[i] - stones[i-2], plus the first adjacent gap.
3. The largest such distance is the answer. For each pair of stones two indices apart, at least one direction must cross that interval without using its middle stone, giving the lower bound.
4. Keep the largest distance while scanning.

## Worked example

For [0,2,5,6,7], the largest two-step distance is 5, from 0 to 5. One route is 0 → 2 → 6 → 7 → 5 → 0, with maximum jump 5.

## Time and space

Time O(n) and extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
