# 692. Top K Frequent Words

[Open on LeetCode](https://leetcode.com/problems/top-k-frequent-words/)

## The problem

Return the k most frequent words, sorting ties alphabetically.

## Concepts from the beginning

Count word frequencies, then sort unique words by descending frequency and ascending spelling.

## Step by step

1. Count occurrences of each word.
2. Sort by negative frequency, then by word.
3. Return the first k words.

## Walk through an example

For [i,love,leetcode,i,love,coding] and k=2, return [i,love].

## Cost and implementation details

O(n + u log u) time and O(u) space in the sorting version for u unique words.

The secondary sort key resolves equal frequencies.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-words/submissions/2224699526/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-words/submissions/2224699600/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-words/submissions/2224699687/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/top-k-frequent-words/submissions/2224699832/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0692.Top%20K%20Frequent%20Words/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
