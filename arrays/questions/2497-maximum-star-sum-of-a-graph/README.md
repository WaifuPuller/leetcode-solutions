# 2497. Maximum Star Sum of a Graph

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-star-sum-of-a-graph/)

## What the problem asks

Choose a center node and at most k of its neighbors. The star sum is the center value plus the chosen neighbor values. Find the largest possible sum.

## Step-by-step solution

1. Build a list of positive neighbor values for each center. Zero or negative neighbors cannot improve the sum.
2. Sort each list in descending order.
3. Add the first at most k values to the center value.
4. Compare this total with the best total for every center. A center alone is allowed.

## Worked example

For values [1,2,3,4,10,-10,-20] and edges [[0,1],[1,2],[1,3],[3,4],[3,5],[3,6]], k=2, center 3 has value 4 and can take neighbors 10 and 2. The sum is 16.

## Time and space

Building neighbor lists takes O(n+E). Sorting costs at most O(E log E) overall. Space O(n+E).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
