# 820. Short Encoding of Words

[Open on LeetCode](https://leetcode.com/problems/short-encoding-of-words/)

## The problem

Find the minimum length of a string that contains each input word immediately before a # separator, allowing words to share a suffix.

## Start with the basics

A suffix is the ending of a word. For example, 'me' is a suffix of 'time'. In 'time#', both words can end at the same #. Duplicate words can also share one occurrence.

## Algorithm

Keep only unique words. Collect every proper nonempty suffix of those words in a set. A word in that suffix set needs no separate entry. Add the length plus one for each remaining word, including its separator.

## Example

For [time, me, bell], me is a suffix of time. Store time#bell# and share the ending of time for me. The length is 5 + 5 = 10.

## Cost

Let n be the number of words and L the maximum word length. Creating and hashing all suffix strings takes O(n L²) expected time and up to O(n L²) character storage.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/short-encoding-of-words/submissions/2225670391/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/short-encoding-of-words/submissions/2225670651/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/short-encoding-of-words/submissions/2225670906/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/short-encoding-of-words/submissions/2225671144/)
