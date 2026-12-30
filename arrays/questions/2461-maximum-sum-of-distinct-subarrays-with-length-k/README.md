# 2461. Maximum Sum of Distinct Subarrays With Length K

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-sum-of-distinct-subarrays-with-length-k/)

## What the problem asks

Find the largest sum of any contiguous window of length k containing only distinct values. Return zero if no window qualifies.

## Step-by-step solution

1. Move a window across the array, keeping its sum and a frequency map.
2. Add the new value. Once the window is too long, remove the value that just left and delete its map entry if its count reaches zero.
3. When the window has length k and the map has k keys, all values are distinct. Update the best sum.
4. Return the best sum.

## Worked example

For [1,5,4,2,9,9,9] and k=3, [4,2,9] is distinct and sums to 15. The later windows repeat 9.

## Time and space

O(n) expected time and O(k) extra space for the frequency map. Java and C++ use 64-bit sums.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
