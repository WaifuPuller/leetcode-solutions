# Find Resultant Array After Removing Anagrams in Java

## Understanding the task

Remove a word when it is an anagram of the word immediately before it. Repeat until no adjacent anagrams remain. Keep the first word in each consecutive group of anagrams.

## Code walkthrough

1. Create an empty result and remember the sorted letters of the last retained word.
2. Sort the letters of each word. Two words are anagrams when these sorted letters match.
3. If the sorted letters differ from the previous retained word, append the original word and update the remembered letters.
4. Return the result. An anagram separated by a different word can still appear later.

## Language notes

toCharArray creates a character array. Arrays.sort orders it and Arrays.equals compares its contents.

## Worked example

For ["abba","baba","bbaa","cd","cd"], the first three words all sort to aabb, so keep abba. Both cd words sort to cd, so keep the first cd. Return ["abba","cd"].

## Time and space

For n words of maximum length L, sorting each word takes O(L log L), giving O(nL log L) time. The sorted key uses O(L) working space, plus the returned words.

[Accepted on LeetCode](https://leetcode.com/problems/find-resultant-array-after-removing-anagrams/submissions/2227863549/).
