# 2746. Decremental String Concatenation

[Open the problem on LeetCode](https://leetcode.com/problems/decremental-string-concatenation/)

## What the problem asks

undefined

## Step-by-step solution

Process words in order. Each new word can be attached to either end. Matching boundary letters overlap once.,Only the first and last letters of the current result affect future overlaps. Store the shortest length for each pair of boundary letters.,For each state, append or prepend the next word. Subtract one from its added length when the touching letters match.,Keep the minimum length for each resulting boundary pair. After all words, return the smallest state length.

## Worked example

For ["aa","ab","bc"], append ab to aa with one overlapping a, giving aab. Append bc with one overlapping b, giving aabc of length 4.

## Time and space

With alphabet size A=26 and n words, there are at most A² states per word. Time O(n A²) and extra space O(A²).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
