# 648. Replace Words

[Open on LeetCode](https://leetcode.com/problems/replace-words/)

## The problem

Replace each word in a sentence with its shortest matching root from a dictionary.

## Concepts from the beginning

A trie stores roots character by character. Stop at the first terminal node to find the shortest root.

## Step by step

1. Insert all roots into the trie.
2. Split the sentence into words.
3. Walk each word through the trie until a root ends or a branch is missing.
4. Join the resulting words with spaces.

## Walk through an example

With roots [cat,bat,rat], the sentence the cattle was rattled becomes the cat was rat.

## Cost and implementation details

O(total characters) time and trie storage proportional to root characters.

A word with no matching root is kept unchanged.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/replace-words/submissions/2224685076/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/replace-words/submissions/2224685204/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/replace-words/submissions/2224685363/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/replace-words/submissions/2224685566/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0648.Replace%20Words/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
