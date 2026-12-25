# 336. Palindrome Pairs

[Open on LeetCode](https://leetcode.com/problems/palindrome-pairs/)

## The problem

Find pairs of different words whose concatenation is a palindrome.

## Concepts from the beginning

A palindrome reads the same backward and forward. Split each word and look up the reverse of one part when the other part is already a palindrome.

## Step by step

1. Map each word to its index.
2. For every cut of a word, check whether its left or right part is a palindrome.
3. If the right part is a palindrome, look for the reversed left part after the word. If the left part is a palindrome, look for the reversed right part before it.
4. Exclude the word's own index and avoid checking the empty cut twice.

## Walk through an example

For ['bat','tab','cat'], 'bat' followed by 'tab' forms 'battab'. The reverse order also forms a palindrome.

## Cost and implementation details

The Python and Java split checks take O(n·L²) time for n words of maximum length L. The C++ trie and linear palindrome boundary checks take O(total characters + output size) time and O(total characters) extra space.

The C++ version inserts reversed words into a trie. Manacher's algorithm marks palindromic prefixes and suffixes in linear time. Each trie node records words whose remaining prefix is a palindrome. During lookup, a terminal node or a recorded prefix supplies a matching index.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/palindrome-pairs/submissions/2224607693/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/palindrome-pairs/submissions/2224607822/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/palindrome-pairs/submissions/2224607949/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/palindrome-pairs/submissions/2224608834/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0336.Palindrome%20Pairs/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
