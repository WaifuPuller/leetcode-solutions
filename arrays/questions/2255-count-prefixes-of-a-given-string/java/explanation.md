# Count Prefixes of a Given String in Java

## Understanding the task

Count the entries in words that are prefixes of s. A prefix starts at the first character of s. Repeated entries count separately.

## Code walkthrough

1. Start the count at zero.
2. Visit each word and compare it with the beginning of s.
3. Increase the count if s begins with that word.
4. Return the count after every entry has been checked.

## Language notes

startsWith tests the beginning of the string. The loop counts each array entry.

## Worked example

For words=["a","b","c","ab","bc","abc"] and s="abc", the matching prefixes are a, ab and abc. The answer is 3.

## Time and space

For n words of maximum length L, prefix comparisons take O(nL) time in the worst case. The counter uses O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/count-prefixes-of-a-given-string/submissions/2227862749/).
