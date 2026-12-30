# 2560. House Robber IV

[Open the problem on LeetCode](https://leetcode.com/problems/house-robber-iv/)

## What the problem asks

Choose at least k houses without choosing adjacent houses. Your capability is the largest chosen value. Find the smallest possible capability.

## Step-by-step solution

1. Binary search the capability between the minimum and maximum house values.
2. For a candidate mid, scan left to right. Choose each house worth at most mid, then skip its neighbor. Choosing the earliest eligible house leaves the most room for later choices.
3. If at least k houses can be chosen, mid is feasible. Keep the lower half including mid. Otherwise search above mid.
4. When the bounds meet, return that value.

## Worked example

For [2,3,5,9] and k = 2, capability 2 allows only the first house. Capability 5 allows houses worth 2 and 5, but capability 5 is not minimal. Capability 3 allows 3 alone with 2 adjacent, so capability 5 is the minimum.

## Time and space

Time O(n log V), where V is the range of values. Extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
