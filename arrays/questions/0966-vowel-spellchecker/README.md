# 966. Vowel Spellchecker

[Open on LeetCode](https://leetcode.com/problems/vowel-spellchecker/)

## The problem

For each query, find the first matching word in wordlist. Prefer an exact match, then a case-insensitive match, then a match allowing vowel substitutions. Return an empty string when none match.

## Start with the basics

A vowel is a, e, i, o or u. A masked word is lowercase with every vowel replaced by the same marker. Maps can remember the first word for each normalized key.

## Algorithm

Store all exact words in a set. Build maps from lowercase and vowel-masked forms to the first original word. For each query, check the three match types in priority order and append the chosen result.

## Example

With wordlist ["KiTe","kite"], query "kite" is an exact match. Query "KITE" returns "KiTe", the first case-insensitive match. Query "keto" returns "KiTe" after vowel masking. Query "cake" has no match.

## Cost

For total word and query character count L, normalization and lookups take O(L) expected time. The maps store O(L) characters. Java's regex normalization has additional constant overhead.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/vowel-spellchecker/submissions/2225831752/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/vowel-spellchecker/submissions/2225831906/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/vowel-spellchecker/submissions/2225832446/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/vowel-spellchecker/submissions/2225832740/)
