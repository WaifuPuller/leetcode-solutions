# Number of Subsequences That Satisfy the Given Sum Condition

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/1498-number-of-subsequences-that-satisfy-the-given-sum-condition/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/number-of-subsequences-that-satisfy-the-given-sum-condition/)

## What are we trying to do?

Count subsequences whose minimum plus maximum fits a target.

## The idea

Sort and count choices between valid minimum and maximum endpoints.

## Work through an example

### Example input

```text
nums = [3,5,6,7], target = 9
```

### Expected output

```text
4
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n \log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1400-1499/1498.Number%20of%20Subsequences%20That%20Satisfy%20the%20Given%20Sum%20Condition/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Sort the numbers and choose a value as the smallest member of a subsequence.
2. Find the last position whose value plus the chosen minimum is at most the target.
3. Each number between the minimum and that boundary can be included or skipped. Count the choices with a power of two and take the remainder modulo 1000000007.

**Example.** For [1, 2, 3] and target 4, the choices starting with 1 are [1], [1, 2], [1, 3] and [1, 2, 3].
