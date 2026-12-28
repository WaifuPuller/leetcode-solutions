# 1177. Can Make Palindrome from Substring

[Open the problem on LeetCode](https://leetcode.com/problems/can-make-palindrome-from-substring/)

## What the problem asks

For each query [left, right, k], determine whether the substring can be rearranged into a palindrome after changing at most k characters. A palindrome reads the same forward and backward.

## How to solve it

1. A palindrome can have at most one letter with an odd count. Every pair of odd-count letters can be fixed with one replacement.
2. Build a prefix array of 26-bit masks. Toggle the bit for each letter as you move through the string. A set bit means that letter has appeared an odd number of times.
3. XOR the masks at right + 1 and left to keep only the parity of letters inside the substring.
4. Count set bits in the resulting mask. Half that count, rounded down, is the minimum number of replacements. Compare it with k.

## Walkthrough

For substring "abc", three letters have odd counts. One replacement can produce "aba", so a query with k = 1 is true.

## Complexity

Building the prefix array takes O(n). Each query uses a fixed 26-bit mask, so total time is O(n + q) and extra space is O(n) excluding the output.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
