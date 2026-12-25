# Best Time to Buy and Sell Stock II

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0122-best-time-to-buy-and-sell-stock-ii/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)

## What are we trying to do?

Find total profit from multiple stock trades.

## The idea

Add each positive increase between consecutive prices.

## Work through an example

### Example input

```text
prices = [7,1,5,3,6,4]
```

### Expected output

```text
7
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n)$.

Extra space: $O(1)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0122.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.
