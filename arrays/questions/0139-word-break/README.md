# Word Break

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0139-word-break/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/word-break/)

## What are we trying to do?

Determine whether a string can be split into dictionary words.

## The idea

Insert dictionary words into a trie so their prefixes can be searched efficiently. Work backward through the string. For each start position, follow trie links while matching characters. Mark a position possible when a complete word ends there and the remaining suffix is already possible.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
s = "leetcode", wordDict = ["leet","code"]
```

### Expected output

```text
true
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0139.Word%20Break/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Insert dictionary words into a trie so their prefixes can be searched efficiently.
2. Work backward through the string. For each start position, follow trie links while matching characters.
3. Mark a position possible when a complete word ends there and the remaining suffix is already possible.

**Example.** For catsanddog with cat, cats, and, sand and dog, a valid split is cats + and + dog.
