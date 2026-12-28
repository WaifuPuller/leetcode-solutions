# 1255. Maximum Score Words Formed by Letters

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-score-words-formed-by-letters/)

## What the problem asks

Choose a subset of words using only the supplied letters, each at most as many times as it appears. Each letter has a score. Return the greatest sum of scores of the chosen words.

## How to solve it

1. Count the available copies of each letter in an array of 26 entries. The index for a letter is its position in the alphabet.
2. The search considers words in order. At each word, first find the best score if it is skipped.
3. Count the letters needed by the word and add their scores. If any needed count exceeds the available count, the word cannot be taken.
4. Otherwise subtract the needed letters, recursively search the remaining words and add this word's score. Compare that result with skipping.
5. Restore the letters before returning. Other branches need the original counts. The maximum of both choices is the answer.

## Walkthrough

With words ["ab", "a"], letters [a, b], and scores a = 1, b = 2, taking "ab" earns 3. Taking "a" alone earns 1, and both cannot be taken because there is only one a. The answer is 3.

## Complexity

For n words of maximum length L, the search takes O(2^n × (L + 26)) time in the worst case. The recursion uses O(n) space with fixed-size letter counts per level.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
