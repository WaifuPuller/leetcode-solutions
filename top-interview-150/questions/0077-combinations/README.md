# Combinations

[Open on LeetCode](https://leetcode.com/problems/combinations/)

## What are we trying to do?

List all k-element combinations from 1 through n.

## The idea

Build a list of selected numbers in increasing order. From the next available number, try each choice through n and recurse with a larger starting number. Save a copy when k numbers are selected, then undo the last choice.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
n = 4, k = 2
```

### Expected output

```text
[[1,2],[1,3],[1,4],[2,3],[2,4],[3,4]]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(k \times C_n^k)$.

Extra space: $O(k)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0077.Combinations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Build a list of selected numbers in increasing order.
2. From the next available number, try each choice through n and recurse with a larger starting number.
3. Save a copy when k numbers are selected, then undo the last choice.

**Example.** For n = 3 and k = 2, the combinations are [1,2], [1,3] and [2,3].
