# 2475. Number of Unequal Triplets in Array

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-unequal-triplets-in-array/)

## What the problem asks

Count index triples i < j < k whose three values are all different. Every choice of three positions has exactly one increasing index order.

## Step-by-step solution

1. Count how many times each value appears.
2. Process one distinct value group at a time. seen counts positions in earlier groups, and pairs counts pairs from two different earlier groups.
3. For a group of size count, add pairs × count to the answer. Each such choice forms a triple with three distinct values.
4. Add seen × count to pairs, then add count to seen. This prepares the totals for the next group.

## Worked example

For [4,4,2,4,3], the frequencies are 3 for 4, 1 for 2, and 1 for 3. Choosing one position from each group gives 3 × 1 × 1 = 3 triples.

## Time and space

Expected time O(n) using a hash map. Space O(d), where d is the number of distinct values.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
