# Sqrt(x)

[Open on LeetCode](https://leetcode.com/problems/sqrtx/)

## What are we trying to do?

Find the integer square root.

## The idea

Search for the largest integer whose square is at most the input.

## Work through an example

### Example input

```text
x = 4
```

### Expected output

```text
2
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log x)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0069.Sqrt(x)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The integer square root is the largest integer whose square is at most x.
2. Search between 0 and x, choosing the upper middle so the range always shrinks.
3. Compare the middle with x divided by the middle using integer division. Keep it if its square fits, otherwise lower the right boundary.

**Example.** For x = 8, 2 fits but 3 does not, so return 2.
