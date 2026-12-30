# 2592. Maximize Greatness of an Array

[Open the problem on LeetCode](https://leetcode.com/problems/maximize-greatness-of-an-array/)

## What the problem asks

Rearrange nums into another array. Greatness counts positions where the new value exceeds the original value. Maximize that count.

## Step-by-step solution

1. Sort the numbers in ascending order.
2. Treat the smallest unmatched number as the value to beat.
3. Scan possible replacement values. When one is strictly larger, match it and advance the small pointer.
4. Return the number of matches. Using the smallest unmatched value leaves larger values for later matches.

## Worked example

For [1,3,5,2,1,3,1], the sorted values are [1,1,1,2,3,3,5]. Match the three ones with 2,3,3 and a 2 with 5. Greatness is 4.

## Time and space

Time O(n log n) for sorting, followed by O(n) scanning. Extra space depends on sorting.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
