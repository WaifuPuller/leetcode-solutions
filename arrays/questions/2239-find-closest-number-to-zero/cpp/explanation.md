# Find Closest Number to Zero in C++

## Understanding the task

Find the number with the smallest absolute distance to zero. If two values are equally close, return the larger value.

## Code walkthrough

1. Start with the first number as best.
2. Visit each number x and compare abs(x) with abs(best). Absolute value is the distance from zero.
3. Replace best when x is closer, or when it has equal distance and is larger.
4. Return best after the scan.

## Language notes

abs computes the distance to zero for these integer bounds. && checks both tie conditions.

## Worked example

For [2,-1,1], both -1 and 1 have distance 1 from zero. Since 1 is larger, return 1.

## Time and space

Each element is checked once, giving O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/find-closest-number-to-zero/submissions/2227860175/).
