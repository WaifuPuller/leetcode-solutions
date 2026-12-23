# Longest Increasing Subsequence

[Open on LeetCode](https://leetcode.com/problems/longest-increasing-subsequence/)

## What are we trying to do?

Find the length of the longest increasing subsequence.

## The idea

Maintain the smallest possible ending value for each subsequence length.

## Work through an example

### Example input

```text
nums = [10,9,2,5,3,7,101,18]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0300.Longest%20Increasing%20Subsequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Sort the distinct values to give each one a rank starting at 1.
2. For each original number, query the maximum subsequence length among smaller ranks, then add 1.
3. Store that length at the number's rank in a binary indexed tree. The tree keeps prefix maxima and supports fast updates.

**Example.** For [3, 1, 2], the best length ending at 2 is 2. Equal values do not extend a strictly increasing subsequence.
