# Design Add and Search Words Data Structure

[Open on LeetCode](https://leetcode.com/problems/design-add-and-search-words-data-structure/)

## What are we trying to do?

Search words with a dot wildcard.

## The idea

Store added words in a trie, creating a child for each missing character. For an ordinary character, follow its matching child. For a dot, try every existing child recursively. A search succeeds only if it consumes all characters at a node marked as a word ending.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

The problem page provides sample inputs and outputs. Use one to trace the steps below.

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0211.Design%20Add%20and%20Search%20Words%20Data%20Structure/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Store added words in a trie, creating a child for each missing character.
2. For an ordinary character, follow its matching child. For a dot, try every existing child recursively.
3. A search succeeds only if it consumes all characters at a node marked as a word ending.

**Example.** After adding bad and dad, .ad matches either word while .aa matches neither.
