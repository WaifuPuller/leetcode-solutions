# 1967. Number of Strings That Appear as Substrings in Word

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-strings-that-appear-as-substrings-in-word/)

## What the problem asks

Count how many entries in patterns occur as a contiguous sequence of characters inside word. Count duplicate entries separately.

## Step-by-step solution

1. Set count to zero.
2. Visit each pattern in the list.
3. Check whether the entire pattern appears anywhere in word. If it does, increase count once.
4. Return count after all entries have been checked.

## Worked example

For patterns=["a","abc","bc","d"] and word="abc", the first three patterns appear and the last does not. The result is 3. For ["a","a"] and "ab", the result is 2.

## Time and space

Let p be the number of patterns, w the word length and m the longest pattern length. A straightforward substring search takes up to O(w × m) per pattern, so O(p × w × m) is a conservative bound. The counter and loop use O(1) extra space, excluding library internals.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
