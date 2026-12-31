# Neighboring Bitwise XOR in Python3

## Understanding the task

Each derived value is the XOR of two neighbors in a circular binary array. Determine whether some original binary array could produce the given derived array.

## Code walkthrough

1. XOR all the derived values together.
2. Each original bit occurs twice in that XOR, once for each neighboring pair. A bit XOR itself is zero, so the total must be zero.
3. This is also sufficient. Choose the first original bit as zero and reconstruct each next bit by XORing the previous bit with its derived value. A total XOR of zero ensures the last pair closes the circle.
4. Return whether the total is zero.

## Language notes

The return type is bool. The loop computes the same XOR as in legacy Python.

## Worked example

For derived = [1,1,0], the XOR is 0. Choosing original = [0,1,0] produces [1,1,0], so the answer is true. For [1,0], the XOR is 1 and no original exists.

## Time and space

Time O(n) and auxiliary space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/neighboring-bitwise-xor/submissions/2228971200/).
