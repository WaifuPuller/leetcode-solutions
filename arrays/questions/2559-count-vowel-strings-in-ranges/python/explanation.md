# Count Vowel Strings in Ranges in Python

## Understanding the task

A word is valid if its first and last letters are vowels. For each inclusive index range [l,r], count the valid words inside it.

## Code walkthrough

1. Create a prefix array beginning with zero. prefix[i] counts valid words before index i.
2. For each word, check its first and last characters. Add one to the running count if both are vowels.
3. For a query [l,r], subtract prefix[l] from prefix[r+1]. This removes all words before l and includes r.
4. Return the answers in query order.

## Language notes

Character indexing with 0 and -1 selects the first and last letters. The Boolean becomes 0 or 1.

## Worked example

For words = ["aba","bcb","ece","aa","e"], prefix is [0,1,1,2,3,4]. Query [1,3] gives prefix[4] - prefix[1] = 3 - 1 = 2.

## Time and space

Time O(n + q) and space O(n + q) including the output, for n words and q queries.

[Accepted on LeetCode](https://leetcode.com/problems/count-vowel-strings-in-ranges/submissions/2228415316/).
