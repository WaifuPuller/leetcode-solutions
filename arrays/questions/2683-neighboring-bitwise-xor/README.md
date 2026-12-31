# 2683. Neighboring Bitwise XOR

[Open the problem on LeetCode](https://leetcode.com/problems/neighboring-bitwise-xor/)

## What the problem asks

Each derived value is the XOR of two neighbors in a circular binary array. Determine whether some original binary array could produce the given derived array.

## Step-by-step solution

1. XOR all the derived values together.
2. Each original bit occurs twice in that XOR, once for each neighboring pair. A bit XOR itself is zero, so the total must be zero.
3. This is also sufficient. Choose the first original bit as zero and reconstruct each next bit by XORing the previous bit with its derived value. A total XOR of zero ensures the last pair closes the circle.
4. Return whether the total is zero.

## Worked example

For derived = [1,1,0], the XOR is 0. Choosing original = [0,1,0] produces [1,1,0], so the answer is true. For [1,0], the XOR is 1 and no original exists.

## Time and space

Time O(n) and auxiliary space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
