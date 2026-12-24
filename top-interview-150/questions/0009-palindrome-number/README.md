# Palindrome Number

[Open on LeetCode](https://leetcode.com/problems/palindrome-number/)

## What are we trying to do?

Check whether an integer reads the same backward.

## The idea

Reject negative numbers and nonzero numbers ending in zero. Reverse only the lower half of the decimal digits, moving digits from the original number into the reversed half. Compare the halves. For an odd digit count, discard the middle digit from the reversed half first.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
x = 121
```

### Expected output

```text
true
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log_{10}(n))$.

Extra space: $O(1)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0009.Palindrome%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Reject negative numbers and nonzero numbers ending in zero.
2. Reverse only the lower half of the decimal digits, moving digits from the original number into the reversed half.
3. Compare the halves. For an odd digit count, discard the middle digit from the reversed half first.

**Example.** For 121, the halves become 1 and 12. Removing the middle digit gives 1 and 1.
