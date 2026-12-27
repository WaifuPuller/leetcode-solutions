# 843. Guess the Word

[Open on LeetCode](https://leetcode.com/problems/guess-the-word/)

## The problem

A secret six-letter word is in a supplied list. Call the provided master's guess method with a listed word. It returns the number of characters matching the secret in the same position. Find the secret within the allowed guesses.

## Start with the basics

A match means the letters are equal at the same index. For example, 'planet' and 'planer' match at five positions. Each guess gives information that can eliminate words from the candidate list. The platform supplies Master.

## Algorithm

For each possible guess, group remaining candidates by their match count. Choose the guess whose largest nonwinning group is smallest. Ask the master, then retain only candidates with the reported match count. Stop when the result is six.

## Example

Suppose candidates are 'acckzz', 'ccbazz' and 'abcczz'. If a guess returns 4, keep only words matching that guess in exactly four positions. The next guess is chosen using the smaller candidate list.

## Cost

For n words of length L and g guesses, each round compares at most n² pairs. Time is O(g n² L), with O(n) extra space for candidates and constant-size buckets. Here L is 6.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/guess-the-word/submissions/2225695537/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/guess-the-word/submissions/2225695879/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/guess-the-word/submissions/2225696281/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/guess-the-word/submissions/2225696685/)
