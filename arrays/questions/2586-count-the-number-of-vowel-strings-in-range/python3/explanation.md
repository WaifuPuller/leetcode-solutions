# Count the Number of Vowel Strings in Range in Python3

## Understanding the task

Count words between indices left and right inclusive whose first and last letters are vowels.

## Code walkthrough

1. Visit every word from left through right.
2. Check whether both its first and last characters belong to a, e, i, o, u.
3. Add one for each matching word and return the count.

## Language notes

The slice ends at right+1 because Python excludes its upper bound.

## Worked example

For words ["are","two","eye"] and range [0,2], are and eye both begin and end with vowels. The answer is 2.

## Time and space

Time O(right-left+1). The Python slice also uses space proportional to the range. Java and C++ use O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/count-the-number-of-vowel-strings-in-range/submissions/2228435623/).
