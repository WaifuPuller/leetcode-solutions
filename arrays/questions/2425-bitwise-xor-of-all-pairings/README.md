# 2425. Bitwise XOR of All Pairings

[Open the problem on LeetCode](https://leetcode.com/problems/bitwise-xor-of-all-pairings/)

## What the problem asks

XOR every possible pair containing one number from each array, then XOR all those results. Avoid building the potentially huge list of pairs.

## Step-by-step solution

1. XOR is associative and commutative, and x XOR x equals zero.
2. Each number in nums1 appears once per element of nums2. An even number of appearances cancels out.
3. XOR nums1 only if nums2 has odd length. Apply the symmetric rule to nums2.

## Worked example

For nums1=[1,2] and nums2=[3,4], each value appears twice. All values cancel, leaving 0.

## Time and space

O(n + m) worst-case time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
