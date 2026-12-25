# Word Search II

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0212-word-search-ii/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/word-search-ii/)

## What are we trying to do?

Find dictionary words on a letter board.

## The idea

Insert the requested words into a trie so common prefixes share nodes. Start a search at each board cell. Follow matching trie links, mark the current cell as used and explore its neighbors. Record a word at an ending marker only once. Restore the board cell when returning so other paths can use it.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
board = [["o","a","a","n"],["e","t","a","e"],["i","h","k","r"],["i","f","l","v"]], words = ["oath","pea","eat","rain"]
```

### Expected output

```text
["eat","oath"]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0212.Word%20Search%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Insert the requested words into a trie so common prefixes share nodes.
2. Start a search at each board cell. Follow matching trie links, mark the current cell as used and explore its neighbors.
3. Record a word at an ending marker only once. Restore the board cell when returning so other paths can use it.

**Example.** On a board containing o, a, t in a path, oat can be reported if it is in the dictionary.
