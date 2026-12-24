# N-Queens II

[Open on LeetCode](https://leetcode.com/problems/n-queens-ii/)

## What are we trying to do?

Count valid n-queens arrangements.

## The idea

Place one queen per row, tracking occupied columns and the two diagonal identifiers row minus column and row plus column. Skip any column that conflicts with an occupied line. Mark a valid placement and recurse to the next row. Count one solution after placing n queens. Remove the marks when returning to try another placement.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
n = 4
```

### Expected output

```text
2
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n!)$.

Extra space: $O(n)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0052.N-Queens%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Place one queen per row, tracking occupied columns and the two diagonal identifiers row minus column and row plus column.
2. Skip any column that conflicts with an occupied line. Mark a valid placement and recurse to the next row.
3. Count one solution after placing n queens. Remove the marks when returning to try another placement.

**Example.** For n = 4, there are two valid arrangements.
