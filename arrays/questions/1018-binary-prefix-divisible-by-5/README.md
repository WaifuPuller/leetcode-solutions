# 1018. Binary Prefix Divisible By 5

[Open the problem on LeetCode](https://leetcode.com/problems/binary-prefix-divisible-by-5/)

## What the problem asks

The array contains binary digits. For every prefix, report whether the binary number formed by that prefix is divisible by five.

## How to solve it

1. Keep only the remainder modulo 5. The complete binary number can become too large to store.
2. Appending a bit doubles the previous number and adds the bit. Apply the same operation to the remainder and take modulo 5.
3. Append true when the new remainder is zero, otherwise append false.
4. Repeat for each bit and return the Boolean list.

## Walkthrough

For [0,1,1,0], the prefixes represent 0, 1, 3 and 6. Their remainders modulo 5 are 0, 1, 3 and 1. The result is [true,false,false,false].

## Complexity

Time O(n). Extra space O(1) excluding the O(n) answer.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
