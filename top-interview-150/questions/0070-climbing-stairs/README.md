# Climbing Stairs

[Open on LeetCode](https://leetcode.com/problems/climbing-stairs/)

## What are we trying to do?

Count ways to climb using one or two steps.

## The idea

There is one way to stand at step zero and one way to reach step one. To reach each later step, add the ways to reach the previous step and the step before that. Keep only the two most recent counts and return the count for n.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
n = 2
```

### Expected output

```text
2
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0070.Climbing%20Stairs/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. There is one way to stand at step zero and one way to reach step one.
2. To reach each later step, add the ways to reach the previous step and the step before that.
3. Keep only the two most recent counts and return the count for n.

**Example.** For n = 3, the ways are 1+1 = 2 for step 2 and 2+1 = 3 for step 3.
