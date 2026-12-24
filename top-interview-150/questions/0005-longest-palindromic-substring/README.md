# Longest Palindromic Substring

[Open on LeetCode](https://leetcode.com/problems/longest-palindromic-substring/)

## What are we trying to do?

Find the longest palindromic substring.

## The idea

Treat each character and each gap between characters as a possible palindrome center. Expand outward while the characters match. This gives the length of the palindrome around that center. Remember the longest length and its starting position, then return that slice.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
s = "babad"
```

### Expected output

```text
"bab"
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n^2)$.

Extra space: $O(n^2)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0005.Longest%20Palindromic%20Substring/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Treat each character and each gap between characters as a possible palindrome center.
2. Expand outward while the characters match. This gives the length of the palindrome around that center.
3. Remember the longest length and its starting position, then return that slice.

**Example.** For babad, both bab and aba have length 3, so either is valid.
