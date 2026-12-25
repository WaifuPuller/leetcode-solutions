# 809. Expressive Words

[Open on LeetCode](https://leetcode.com/problems/expressive-words/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Count words that can be stretched to match a target string by extending runs of identical letters.

## Concepts from the beginning

Compare corresponding runs. A target run shorter than three cannot be stretched, while longer runs can absorb shorter nonempty runs.

## Step by step

1. Walk through runs in both strings.
2. Require matching characters and ensure the word's run is no longer than the target's.
3. If the target run has length below three, require equal lengths.
4. Count words whose runs all match.

## Walk through an example

For target heeellooo, hello and hi do not both match. Hello with lowercase h matches the target.

## Cost and implementation details

O(total compared characters) time and O(1) auxiliary space.

A run cannot be shortened or removed from the target.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0809.Expressive%20Words/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
