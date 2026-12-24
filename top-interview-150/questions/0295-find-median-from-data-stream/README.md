# Find Median from Data Stream

[Open on LeetCode](https://leetcode.com/problems/find-median-from-data-stream/)

## What are we trying to do?

Maintain the median of a stream.

## The idea

Keep a lower half and an upper half in two heaps. The lower heap is represented with negated values in Python. Insert each number into the appropriate half and rebalance so their sizes differ by at most one. If sizes match, average the two boundary values. Otherwise use the boundary of the larger half.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

The problem page provides sample inputs and outputs. Use one to trace the steps below.

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0295.Find%20Median%20from%20Data%20Stream/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Keep a lower half and an upper half in two heaps. The lower heap is represented with negated values in Python.
2. Insert each number into the appropriate half and rebalance so their sizes differ by at most one.
3. If sizes match, average the two boundary values. Otherwise use the boundary of the larger half.

**Example.** After adding 1, 2 and 3, the median is 2. After adding 4, it is 2.5.
