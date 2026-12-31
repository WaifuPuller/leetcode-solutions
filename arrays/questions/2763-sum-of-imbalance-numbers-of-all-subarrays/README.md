# 2763. Sum of Imbalance Numbers of All Subarrays

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-imbalance-numbers-of-all-subarrays/)

## What the problem asks

undefined

## Step-by-step solution

For a nonempty subarray, sort its distinct values mentally into consecutive groups. Its imbalance is the number of groups minus one.,Fix the left edge and expand the right edge. Track values already present and the number of consecutive groups.,A new value creates one group, but joins with an existing group on each side if value-1 or value+1 is present. Adjust the group count accordingly.,Duplicates do not change groups. Add groups-1 for each subarray and repeat for every left edge.

## Worked example

For [1,3,2], the subarray [1,3] has two groups and imbalance 1. Adding 2 joins both groups into one, so [1,3,2] has imbalance 0.

## Time and space

Time O(n²) for all left and right edges. Extra space O(n) for the set or presence array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
