# 2707. Extra Characters in a String

[Open the problem on LeetCode](https://leetcode.com/problems/extra-characters-in-a-string/)

## What the problem asks

Split a string into non-overlapping dictionary words and leftover characters. Return the smallest number of leftover characters.

## Step-by-step solution

1. Define dp[i] as the minimum number of extra characters in the suffix starting at i. The empty suffix has value zero.
2. Work backward. One option is to leave s[i] unused, costing 1 + dp[i+1].
3. For every dictionary word that starts at i, consider taking the word and continuing at its end. This costs only the DP value after the word.
4. Store the smallest cost and return dp[0].

## Worked example

For s = "leetscode" and dictionary = ["leet","code","leetcode"], take "leet" and "code". Only the s between them is extra, so return 1.

## Time and space

Let n be the string length, d the number of words and L the maximum word length. Java and C++ take O(n × d × L) time. Python checks O(n²) slices, each up to O(n) to create and hash. The DP uses O(n) space, plus the Python word set.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
