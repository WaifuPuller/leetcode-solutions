# Number of Strings That Appear as Substrings in Word in C++

## Understanding the task

Count how many entries in patterns occur as a contiguous sequence of characters inside word. Count duplicate entries separately.

## Code walkthrough

1. Set count to zero.
2. Visit each pattern in the list.
3. Check whether the entire pattern appears anywhere in word. If it does, increase count once.
4. Return count after all entries have been checked.

## Language notes

string.find returns the position of a match or string::npos when no match exists. The reference avoids copying each pattern.

## Worked example

For patterns=["a","abc","bc","d"] and word="abc", the first three patterns appear and the last does not. The result is 3. For ["a","a"] and "ab", the result is 2.

## Time and space

Let p be the number of patterns, w the word length and m the longest pattern length. A straightforward substring search takes up to O(w × m) per pattern, so O(p × w × m) is a conservative bound. The counter and loop use O(1) extra space, excluding library internals.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-strings-that-appear-as-substrings-in-word/submissions/2227832629/).
