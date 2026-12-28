# Maximum Score Words Formed by Letters in Python3

## What the input means

Choose a subset of words using only the supplied letters, each at most as many times as it appears. Each letter has a score. Return the greatest sum of scores of the chosen words.

## Code walkthrough

1. Count the available copies of each letter in an array of 26 entries. The index for a letter is its position in the alphabet.
2. The search considers words in order. At each word, first find the best score if it is skipped.
3. Count the letters needed by the word and add their scores. If any needed count exceeds the available count, the word cannot be taken.
4. Otherwise subtract the needed letters, recursively search the remaining words and add this word's score. Compare that result with skipping.
5. Restore the letters before returning. Other branches need the original counts. The maximum of both choices is the answer.

## Language notes

The search restores the mutable available list after taking a word, so other choices see the correct counts.

## Example

With words ["ab", "a"], letters [a, b], and scores a = 1, b = 2, taking "ab" earns 3. Taking "a" alone earns 1, and both cannot be taken because there is only one a. The answer is 3.

## Time and space

For n words of maximum length L, the search takes O(2^n × (L + 26)) time in the worst case. The recursion uses O(n) space with fixed-size letter counts per level.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-score-words-formed-by-letters/submissions/2226934860/).
