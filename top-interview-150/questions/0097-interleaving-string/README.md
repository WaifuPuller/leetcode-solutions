# Interleaving String

[Open on LeetCode](https://leetcode.com/problems/interleaving-string/)

## What are we trying to do?

Check whether two strings interleave to form a third.

## The idea

First check that the two source lengths add up to the target length. Track whether prefixes of the two strings can form the corresponding target prefix. Each next character may come from either source if it matches. Update the reachable states and return whether both full strings can be consumed.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
s1 = "aabcc", s2 = "dbbca", s3 = "aadbbcbcac"
```

### Expected output

```text
true
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(mn)$.

Extra space: $O(mn)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0097.Interleaving%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. First check that the two source lengths add up to the target length.
2. Track whether prefixes of the two strings can form the corresponding target prefix. Each next character may come from either source if it matches.
3. Update the reachable states and return whether both full strings can be consumed.

**Example.** For aab and aac, the target aacaab can be formed while preserving each source order.
