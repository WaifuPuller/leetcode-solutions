# 2598. Smallest Missing Non-negative Integer After Operations

[Open the problem on LeetCode](https://leetcode.com/problems/smallest-missing-non-negative-integer-after-operations/)

## What the problem asks

You may add or subtract value from any element repeatedly. Find the largest possible smallest missing nonnegative integer after these operations.

## Step-by-step solution

1. Adding or subtracting value preserves a number's remainder modulo value.
2. Count how many numbers have each nonnegative remainder.
3. Try to construct 0, then 1, then 2, using one number with the matching remainder each time.
4. When the needed remainder has no remaining numbers, that integer is the answer.

## Worked example

For nums = [1,-10,7,13,6,8] and value = 5, the remainders are [1,0,2,3,1,3]. We can make 0,1,2,3, but no number has remainder 4, so the answer is 4.

## Time and space

Time O(n + value) with an array of counts, and space O(value). The Python Counter stores observed remainders.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
