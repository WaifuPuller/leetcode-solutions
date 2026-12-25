# Construct Quad Tree

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0427-construct-quad-tree/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/construct-quad-tree/)

## What are we trying to do?

Build a quad tree from a binary grid.

## The idea

Check whether every cell in the current square has the same value. If all values match, return a leaf node containing that value. Otherwise split the square into four equal quadrants, construct their nodes recursively and attach them to an internal node.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
grid = [[0,1],[1,0]]
```

### Expected output

```text
[[0,1],[1,0],[1,1],[1,1],[1,0]]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0427.Construct%20Quad%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Check whether every cell in the current square has the same value.
2. If all values match, return a leaf node containing that value.
3. Otherwise split the square into four equal quadrants, construct their nodes recursively and attach them to an internal node.

**Example.** A 2 by 2 grid with three 1s and one 0 becomes an internal node with four leaves.
