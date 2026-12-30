# 2085. Count Common Words With One Occurrence

[Open the problem on LeetCode](https://leetcode.com/problems/count-common-words-with-one-occurrence/)

## What the problem asks

Count words that appear exactly once in words1 and exactly once in words2.

## Step-by-step solution

1. Build a frequency map for each array. A map associates each word with its number of occurrences.
2. Visit each distinct word in the first map.
3. If its count is one in both maps, increase the answer.
4. Return the answer after checking all words.

## Worked example

For ["a","ab"] and ["a","a","a","ab"], a occurs three times in the second array. ab occurs once in each, so the answer is 1.

## Time and space

With hash maps, the expected time is O(n+m) word operations and the space is O(n+m) for the counts. Processing the characters in each word also takes time.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
