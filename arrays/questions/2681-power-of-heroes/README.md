# 2681. Power of Heroes

[Open the problem on LeetCode](https://leetcode.com/problems/power-of-heroes/)

## What the problem asks

For every nonempty group of heroes, its power is the maximum strength squared times the minimum strength. Sum the powers of all groups and return the result modulo 1,000,000,007.

## Step-by-step solution

1. Sort the strengths. When processing x, every group formed by adding x to earlier elements has maximum x.
2. Keep mins, the sum of minimum values over all nonempty groups of earlier elements. The singleton [x] has minimum x, and adding x to each earlier group preserves that group's minimum.
3. Add x² × (x + mins) to the answer. All groups with this occurrence of x as their last sorted element are counted once.
4. Update mins to 2 × mins + x, because each old group can be kept or extended, and [x] is new. Reduce values modulo 1,000,000,007.

## Worked example

For [1,2,4], processing 1 adds 1. Processing 2 adds 4 × (2+1) = 12. The previous minimum sum becomes 4, so processing 4 adds 16 × (4+4) = 128. The total is 141.

## Time and space

Time O(n log n) for sorting, followed by an O(n) scan. The scan uses O(1) auxiliary space; sorting may use additional space. The input is sorted in place.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
