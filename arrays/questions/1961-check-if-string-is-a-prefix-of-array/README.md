# 1961. Check If String Is a Prefix of Array

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/)

## What the problem asks

Check whether concatenating the first k words, for some positive k, produces exactly s. Words must remain in their original order.

## Step-by-step solution

1. Start with an empty string.
2. Append each word in order.
3. As soon as the joined string reaches or exceeds the length of s, compare it with s. A longer string cannot match.
4. If all words are used and the length is still too short, return false.

## Worked example

For s="abc" and words=["a","b","c","d"], the joined values are a, ab and abc. The third matches, so return true.

## Time and space

Let L be the number of characters appended. Java and C++ use O(L) time and space. Repeated Python string concatenation can take O(L²) time and O(L) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
