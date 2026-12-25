# Evaluate Division

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0399-evaluate-division/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/evaluate-division/)

## What are we trying to do?

Evaluate ratios between variables.

## The idea

Represent each variable by a parent and a weight relating it to its parent. Find and compress parent paths while multiplying weights. Merge the roots of variables in each known equation using the given ratio. For a query, return -1 if either variable is unknown or their roots differ. Otherwise divide their weights.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
equations = [["a","b"],["b","c"]], values = [2.0,3.0], queries = [["a","c"],["b","a"],["a","e"],["a","a"],["x","x"]]
```

### Expected output

```text
[6.00000,0.50000,-1.00000,1.00000,-1.00000]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0399.Evaluate%20Division/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Represent each variable by a parent and a weight relating it to its parent.
2. Find and compress parent paths while multiplying weights. Merge the roots of variables in each known equation using the given ratio.
3. For a query, return -1 if either variable is unknown or their roots differ. Otherwise divide their weights.

**Example.** If a/b = 2 and b/c = 3, then a/c = 6.
