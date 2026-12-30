# 2078. Two Furthest Houses With Different Colors

[Open the problem on LeetCode](https://leetcode.com/problems/two-furthest-houses-with-different-colors/)

## What the problem asks

Find two houses with different colors whose indices are as far apart as possible. Distance is the difference between their indices.

## Step-by-step solution

1. Set best to zero and find the last index.
2. For each house, compare its color with the first house. If different, consider distance i.
3. Compare its color with the last house. If different, consider distance last-i.
4. Keep the largest distance. An optimal pair can be extended to an endpoint while retaining different colors.

## Worked example

For [1,1,1,6,1,1,1], house 3 differs from both endpoints. Its distance from either endpoint is 3, so return 3.

## Time and space

One pass takes O(n) time. The counters use O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
