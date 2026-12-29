# Number of Good Pairs in C++

## Understanding the task

Count pairs of indices i < j for which nums[i] equals nums[j].

## Code walkthrough

1. Keep a map from each number to how often it has appeared.
2. When a number appears, each earlier occurrence forms one new pair with it.
3. Add the earlier count to the answer, then increase the stored count by one.
4. Return the total number of pairs.

## Language notes

C++ unordered_map initializes a missing integer count to zero.

## Worked example

For [1,2,1,1], the first 1 adds zero pairs, the second adds one and the third adds two. The answer is 3.

## Time and space

Expected time is O(n) with a hash map. Space is O(n) for distinct values.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-good-pairs/submissions/2227569094/).
