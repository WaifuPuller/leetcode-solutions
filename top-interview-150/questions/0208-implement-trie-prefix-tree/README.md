# Implement Trie (Prefix Tree)

[Open on LeetCode](https://leetcode.com/problems/implement-trie-prefix-tree/)

## What are we trying to do?

Implement a prefix tree.

## The idea

Each trie node stores up to 26 child links and a flag marking a complete word. Insert a word by following or creating a child for each character. Mark the final node as a word ending. Search follows the same links and checks the ending flag. Prefix search only requires the path to exist.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

The problem page provides sample inputs and outputs. Use one to trace the steps below.

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Extra space: $O(qm|\Sigma|)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0208.Implement%20Trie%20(Prefix%20Tree)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Each trie node stores up to 26 child links and a flag marking a complete word.
2. Insert a word by following or creating a child for each character. Mark the final node as a word ending.
3. Search follows the same links and checks the ending flag. Prefix search only requires the path to exist.

**Example.** After inserting apple, startsWith(app) is true but search(app) is false.
