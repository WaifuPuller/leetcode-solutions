# Triangle

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0120-triangle/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/triangle/)

## What are we trying to do?

Find the minimum path sum through a triangle.

## The idea

Start at the bottom of the triangle, where no further move is needed. For each value one row higher, add the smaller of the two reachable totals below it. Reuse a one-dimensional array for these totals. The top entry becomes the minimum path sum.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
triangle = [[2],[3,4],[6,5,7],[4,1,8,3]]
```

### Expected output

```text
11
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0120.Triangle/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Start at the bottom of the triangle, where no further move is needed.
2. For each value one row higher, add the smaller of the two reachable totals below it.
3. Reuse a one-dimensional array for these totals. The top entry becomes the minimum path sum.

**Example.** For [[2],[3,4],[6,5,7]], the minimum path 2+3+5 sums to 10.
