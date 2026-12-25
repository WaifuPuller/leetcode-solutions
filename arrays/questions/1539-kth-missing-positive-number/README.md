# Kth Missing Positive Number

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/1539-kth-missing-positive-number/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/kth-missing-positive-number/)

## What are we trying to do?

Find the kth missing positive number.

## The idea

Use the number of missing values before each index to guide the search.

## Work through an example

### Example input

```text
arr = [2,3,4,7,11], k = 5
```

### Expected output

```text
9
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1500-1599/1539.Kth%20Missing%20Positive%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. At index i, the number of missing positive integers before or at arr[i] is arr[i] minus i minus 1.
2. Search for the first index where the missing count reaches k.
3. Use the preceding value and the number of missing values still needed to calculate the answer. If the first value is already beyond k, return k.

**Example.** For [2, 3, 4, 7] and k = 2, the missing values begin 1, 5, 6, so return 5.
