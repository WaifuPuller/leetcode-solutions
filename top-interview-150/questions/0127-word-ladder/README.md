# Word Ladder

[Open on LeetCode](https://leetcode.com/problems/word-ladder/)

## What are we trying to do?

Find the shortest word transformation sequence.

## The idea

Put dictionary words in a set and begin searches from both the start and end words. Expand the smaller frontier by replacing each character with each possible letter. Track the distance to each new word. When a generated word has already been reached from the opposite side, combine the distances and count the words.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log","cog"]
```

### Expected output

```text
5
```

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0127.Word%20Ladder/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Put dictionary words in a set and begin searches from both the start and end words.
2. Expand the smaller frontier by replacing each character with each possible letter. Track the distance to each new word.
3. When a generated word has already been reached from the opposite side, combine the distances and count the words.

**Example.** For hit to cog through hot, dot, dog, the ladder has five words.
