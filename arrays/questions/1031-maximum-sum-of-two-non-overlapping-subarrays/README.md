# 1031. Maximum Sum of Two Non-Overlapping Subarrays

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-sum-of-two-non-overlapping-subarrays/)

## What the problem asks

Choose two contiguous subarrays of specified lengths firstLen and secondLen. They cannot overlap. Return the largest sum of their elements.

## How to solve it

1. Build prefix sums. The sum from index l up to but excluding r is prefix[r] minus prefix[l].
2. Consider one order of the lengths, a followed by b. For every possible ending position of the second subarray, find its starting position split.
3. The latest possible first subarray ends at split. Update the best sum of any first subarray ending at or before split.
4. Add that best sum to the second subarray's sum and update the answer.
5. Repeat with the lengths reversed so either subarray can appear first. Return the larger answer.

## Walkthrough

For nums = [0,6,5,2,2,5,1,9,4], lengths 1 and 2, choose [9] and [6,5]. Their sums are 9 and 11, giving 20.

## Complexity

Time O(n) for prefix sums and two scans. Space O(n) for the prefix array.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
