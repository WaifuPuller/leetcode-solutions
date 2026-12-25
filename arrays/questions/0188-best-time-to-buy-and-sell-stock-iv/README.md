# Best Time to Buy and Sell Stock IV

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0188-best-time-to-buy-and-sell-stock-iv/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/)

## What are we trying to do?

Maximize stock profit with at most k transactions.

## The idea

Track cash and holding states for each allowed transaction count. For each price, update the states from higher transaction counts downward so the previous count is available for buying. The cash state at k gives the best profit with at most k transactions.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
k = 2, prices = [2,4,1]
```

### Expected output

```text
2
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(nk)$.

Extra space: $O(nk)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0188.Best%20Time%20to%20Buy%20and%20Sell%20Stock%20IV/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Track cash and holding states for each allowed transaction count.
2. For each price, update the states from higher transaction counts downward so the previous count is available for buying.
3. The cash state at k gives the best profit with at most k transactions.

**Example.** For k = 2 and prices [3,2,6,5,0,3], the best profit is 7.
