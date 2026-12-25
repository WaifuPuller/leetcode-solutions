# IPO

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0502-ipo/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/ipo/)

## What are we trying to do?

Maximize project profit under a capital limit.

## The idea

Keep projects ordered by required capital and available profits in a max-heap. Move every project affordable with current capital into the profit heap. Choose the largest available profit, add it to capital and repeat up to k times. Stop if no project is affordable.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
k = 2, w = 0, profits = [1,2,3], capital = [0,1,1]
```

### Expected output

```text
4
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0502.IPO/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Keep projects ordered by required capital and available profits in a max-heap.
2. Move every project affordable with current capital into the profit heap.
3. Choose the largest available profit, add it to capital and repeat up to k times. Stop if no project is affordable.

**Example.** With capital 0 and an available profit of 1, taking it may unlock a project requiring 1.
