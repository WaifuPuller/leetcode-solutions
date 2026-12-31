# 2733. Neither Minimum nor Maximum

[Open the problem on LeetCode](https://leetcode.com/problems/neither-minimum-nor-maximum/)

## What the problem asks

undefined

## Step-by-step solution

If the array has fewer than three distinct numbers, there is no middle value. Return -1. The input numbers are distinct.,Take any three numbers. Their middle value has at least one smaller and one larger number in the entire array.,Find the middle by subtracting the smallest and largest of the three from their sum.,Return that middle value.

## Worked example

For [5,1,4,2], use the first three values 5, 1 and 4. Their sum is 10. Subtract 1 and 5 to get 4, which is neither the array minimum nor maximum.

## Time and space

Time O(1) and extra space O(1), since only the first three values are examined.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
