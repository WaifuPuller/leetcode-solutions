# Count Common Words With One Occurrence in Python3

## Understanding the task

Count words that appear exactly once in words1 and exactly once in words2.

## Code walkthrough

1. Build a frequency map for each array. A map associates each word with its number of occurrences.
2. Visit each distinct word in the first map.
3. If its count is one in both maps, increase the answer.
4. Return the answer after checking all words.

## Language notes

get(w, 0) supplies zero for an unseen word. The sum expression adds one for each matching word.

## Worked example

For ["a","ab"] and ["a","a","a","ab"], a occurs three times in the second array. ab occurs once in each, so the answer is 1.

## Time and space

With hash maps, the expected time is O(n+m) word operations and the space is O(n+m) for the counts. Processing the characters in each word also takes time.

[Accepted on LeetCode](https://leetcode.com/problems/count-common-words-with-one-occurrence/submissions/2227842843/).
