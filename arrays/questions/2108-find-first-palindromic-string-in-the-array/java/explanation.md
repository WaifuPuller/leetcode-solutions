# Find First Palindromic String in the Array in Java

## Understanding the task

A palindrome reads the same forward and backward. Return the first palindrome in words, or the empty string if none exists.

## Code walkthrough

1. Visit the words in their original order.
2. Reverse a copy of the current word.
3. Compare the copy with the original. If they match, return the word immediately.
4. If every word fails, return the empty string.

## Language notes

StringBuilder.reverse reverses the copy. toString converts it back to a string, and equals compares contents.

## Worked example

For ["abc","car","ada","racecar"], abc and car differ from their reversals. ada equals its reversal, so return ada before checking racecar.

## Time and space

If n is the number of words and L the maximum length, reversing and comparing take O(nL) time in the worst case. A reversed copy uses O(L) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/find-first-palindromic-string-in-the-array/submissions/2227845912/).
