# Unique Paths II

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0063-unique-paths-ii/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/unique-paths-ii/)

## What are we trying to do?

Count paths through a grid with obstacles.

## The idea

Store the number of paths reaching each cell, with zero paths through obstacles. Initialize the first row and column only until an obstacle blocks them. For every open interior cell, add the counts from above and left. Return the bottom-right count.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
obstacleGrid = [[0,0,0],[0,1,0],[0,0,0]]
```

### Expected output

```text
2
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0063.Unique%20Paths%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Store the number of paths reaching each cell, with zero paths through obstacles.
2. Initialize the first row and column only until an obstacle blocks them.
3. For every open interior cell, add the counts from above and left. Return the bottom-right count.

**Example.** For [[0,0,0],[0,1,0],[0,0,0]], the two routes around the obstacle give 2.
