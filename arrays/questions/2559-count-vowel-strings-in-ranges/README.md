# 2559. Count Vowel Strings in Ranges

[Open the problem on LeetCode](https://leetcode.com/problems/count-vowel-strings-in-ranges/)

## What the problem asks

A word is valid if its first and last letters are vowels. For each inclusive index range [l,r], count the valid words inside it.

## Step-by-step solution

1. Create a prefix array beginning with zero. prefix[i] counts valid words before index i.
2. For each word, check its first and last characters. Add one to the running count if both are vowels.
3. For a query [l,r], subtract prefix[l] from prefix[r+1]. This removes all words before l and includes r.
4. Return the answers in query order.

## Worked example

For words = ["aba","bcb","ece","aa","e"], prefix is [0,1,1,2,3,4]. Query [1,3] gives prefix[4] - prefix[1] = 3 - 1 = 2.

## Time and space

Time O(n + q) and space O(n + q) including the output, for n words and q queries.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
