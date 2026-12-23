# Time Based Key-Value Store

[Open on LeetCode](https://leetcode.com/problems/time-based-key-value-store/)

## What are we trying to do?

Store values by key and timestamp.

## The idea

Keep timestamped values in order and binary-search the latest time no later than the query.

## Work through an example

The problem page provides sample inputs and outputs. Use one to trace the steps below.

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(1)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0981.Time%20Based%20Key-Value%20Store/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Keep a separate list of timestamp and value pairs for each key.
2. Set appends a pair. The problem guarantees increasing timestamps for a key.
3. Get searches for the last timestamp at most the requested time. Return its value, or an empty string if no such pair exists.

**Example.** For values at times 1 and 4, a lookup at time 3 returns the value from time 1.
