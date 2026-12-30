# 2148. Count Elements With Strictly Smaller and Greater Elements

[Open the problem on LeetCode](https://leetcode.com/problems/count-elements-with-strictly-smaller-and-greater-elements/)

## What the problem asks

Count elements for which some value in nums is strictly smaller and some value is strictly greater. Repeated qualifying values each count.

## Step-by-step solution

1. Find the minimum and maximum values in the array.
2. Visit each element x.
3. Count x when minimum < x < maximum. The minimum and maximum themselves cannot qualify.
4. Return the count. This also handles an array where all values are equal.

## Worked example

For [-3,3,3,90], the minimum is -3 and the maximum is 90. Both copies of 3 lie strictly between them, so return 2.

## Time and space

Finding the extremes and counting each take O(n) time. The algorithm uses O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
