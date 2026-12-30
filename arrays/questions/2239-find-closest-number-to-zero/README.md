# 2239. Find Closest Number to Zero

[Open the problem on LeetCode](https://leetcode.com/problems/find-closest-number-to-zero/)

## What the problem asks

Find the number with the smallest absolute distance to zero. If two values are equally close, return the larger value.

## Step-by-step solution

1. Start with the first number as best.
2. Visit each number x and compare abs(x) with abs(best). Absolute value is the distance from zero.
3. Replace best when x is closer, or when it has equal distance and is larger.
4. Return best after the scan.

## Worked example

For [2,-1,1], both -1 and 1 have distance 1 from zero. Since 1 is larger, return 1.

## Time and space

Each element is checked once, giving O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
