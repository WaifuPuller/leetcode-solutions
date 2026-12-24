# Pow(x, n)

[Open on LeetCode](https://leetcode.com/problems/powx-n/)

## What are we trying to do?

Compute x raised to an integer power.

## The idea

For a negative exponent, use the reciprocal of the positive power. Repeatedly square the base and halve the exponent. When the current exponent is odd, multiply the result by the current base. Stop when the exponent becomes zero. This uses the binary digits of the exponent.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
x = 2.00000, n = 10
```

### Expected output

```text
1024.00000
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0050.Pow(x%2C%20n)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. For a negative exponent, use the reciprocal of the positive power.
2. Repeatedly square the base and halve the exponent. When the current exponent is odd, multiply the result by the current base.
3. Stop when the exponent becomes zero. This uses the binary digits of the exponent.

**Example.** For 2 to the fifth power, multiply 2 and 16 to get 32.
