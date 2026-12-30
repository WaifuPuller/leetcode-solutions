# 2273. Find Resultant Array After Removing Anagrams

[Open the problem on LeetCode](https://leetcode.com/problems/find-resultant-array-after-removing-anagrams/)

## What the problem asks

Remove a word when it is an anagram of the word immediately before it. Repeat until no adjacent anagrams remain. Keep the first word in each consecutive group of anagrams.

## Step-by-step solution

1. Create an empty result and remember the sorted letters of the last retained word.
2. Sort the letters of each word. Two words are anagrams when these sorted letters match.
3. If the sorted letters differ from the previous retained word, append the original word and update the remembered letters.
4. Return the result. An anagram separated by a different word can still appear later.

## Worked example

For ["abba","baba","bbaa","cd","cd"], the first three words all sort to aabb, so keep abba. Both cd words sort to cd, so keep the first cd. Return ["abba","cd"].

## Time and space

For n words of maximum length L, sorting each word takes O(L log L), giving O(nL log L) time. The sorted key uses O(L) working space, plus the returned words.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
