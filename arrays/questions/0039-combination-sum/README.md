# Combination Sum

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0039-combination-sum/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/combination-sum/)

## What are we trying to do?

Find combinations summing to a target.

## The idea

Sort candidates and track the remaining target and current candidate index. Explore skipping the current candidate or taking it and keeping the same index so it can be reused. Save a copy when the remainder is zero. Stop when no candidate can fit, and undo each taken value.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
candidates = [2,3,6,7], target = 7
```

### Expected output

```text
[[2,2,3],[7]]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(2^n n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0039.Combination%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Sort candidates and track the remaining target and current candidate index.
2. Explore skipping the current candidate or taking it and keeping the same index so it can be reused.
3. Save a copy when the remainder is zero. Stop when no candidate can fit, and undo each taken value.

**Example.** For [2,3] and target 6, the answers are [2,2,2] and [3,3].
