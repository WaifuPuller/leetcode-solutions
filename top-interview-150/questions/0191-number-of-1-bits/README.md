# Number of 1 Bits

[Open on LeetCode](https://leetcode.com/problems/number-of-1-bits/)

## What are we trying to do?

Count the set bits in an integer.

## The idea

A set bit is a binary digit equal to 1. The expression n AND (n - 1) clears the lowest set bit. Repeat until n is zero, counting each cleared bit.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
n = 11
```

### Expected output

```text
3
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0191.Number%20of%201%20Bits/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. A set bit is a binary digit equal to 1.
2. The expression n AND (n - 1) clears the lowest set bit.
3. Repeat until n is zero, counting each cleared bit.

**Example.** Binary 1011 becomes 1010, then 1000, then 0000, so the count is 3.
