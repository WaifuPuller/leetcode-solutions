# Decremental String Concatenation in Java

## Understanding the task

undefined

## Code walkthrough

Process words in order. Each new word can be attached to either end. Matching boundary letters overlap once.,Only the first and last letters of the current result affect future overlaps. Store the shortest length for each pair of boundary letters.,For each state, append or prepend the next word. Subtract one from its added length when the touching letters match.,Keep the minimum length for each resulting boundary pair. After all words, return the smallest state length.

## Language notes

Java maps letters to indices 0 through 25 and fills unreachable states with a large sentinel.

## Worked example

For ["aa","ab","bc"], append ab to aa with one overlapping a, giving aab. Append bc with one overlapping b, giving aabc of length 4.

## Time and space

With alphabet size A=26 and n words, there are at most A² states per word. Time O(n A²) and extra space O(A²).

[Accepted on LeetCode](https://leetcode.com/problems/decremental-string-concatenation/submissions/2229008243/).
