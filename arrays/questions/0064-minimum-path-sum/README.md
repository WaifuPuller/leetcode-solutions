# Minimum Path Sum

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0064-minimum-path-sum/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/minimum-path-sum/)

## What are we trying to do?

Find the minimum path sum through a grid.

## The idea

Set the starting cell to its own cost. Fill the first row and first column by accumulating their only possible paths. For each remaining cell, choose the cheaper total from above or from the left. Add the current cell's cost and return the total at the bottom-right corner.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
grid = [[1,3,1],[1,5,1],[4,2,1]]
```

### Expected output

```text
7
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0064.Minimum%20Path%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Set the starting cell to its own cost. Fill the first row and first column by accumulating their only possible paths.
2. For each remaining cell, choose the cheaper total from above or from the left.
3. Add the current cell's cost and return the total at the bottom-right corner.

**Example.** For [[1,3],[1,1]], the cheaper path goes down then right and costs 3.
