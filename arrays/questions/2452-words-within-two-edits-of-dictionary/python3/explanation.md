# Words Within Two Edits of Dictionary in Python3

## Understanding the task

Return the query words that differ from at least one dictionary word in no more than two positions. Words all have the same length, and the output keeps the original query order.

## Code walkthrough

1. Visit each query in order.
2. Compare it with each dictionary word, counting positions where the letters differ.
3. If the count is at most two, add the query to the answer and stop checking other dictionary words.
4. Return the collected queries.

## Language notes

The generator expression counts unequal character pairs without building a list.

## Worked example

For queries [word,note,ants,wood] and dictionary [wood,joke,moat], word, note and wood each have a match within two changes. ants has none.

## Time and space

O(QDL) time for Q queries, D dictionary words and length L. The output uses O(Q) space, excluding the words themselves.

[Accepted on LeetCode](https://leetcode.com/problems/words-within-two-edits-of-dictionary/submissions/2228318161/).
