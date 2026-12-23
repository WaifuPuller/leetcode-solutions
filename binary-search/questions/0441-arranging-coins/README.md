# Arranging Coins

[Open on LeetCode](https://leetcode.com/problems/arranging-coins/)

## What are we trying to do?

Count complete rows of arranged coins.

## The idea

Search for the largest row count whose triangular sum fits the coins.

## Work through an example

### Example input

```text
n = 5
```

### Expected output

```text
2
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0441.Arranging%20Coins/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. A staircase with k rows uses k times (k + 1) divided by 2 coins.
2. Search for the largest k whose required number of coins is at most n.
3. If the middle row count fits, keep it and search higher. Otherwise search lower.

**Example.** For n = 8, 3 rows use 6 coins and 4 rows need 10, so return 3.
