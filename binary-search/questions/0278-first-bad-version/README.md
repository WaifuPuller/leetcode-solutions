# First Bad Version

[Open on LeetCode](https://leetcode.com/problems/first-bad-version/)

## What are we trying to do?

Find the first bad version.

## The idea

Binary-search for the first version for which the provided predicate is true.

## Work through an example

### Example input

```text
n = 5, bad = 4
```

### Expected output

```text
4
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0278.First%20Bad%20Version/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The version checker changes from good to bad at a single boundary.
2. Check the middle version. If it is bad, keep it as a possible first bad version.
3. If it is good, move left past it. When the boundaries meet, return that version.

**Example.** For versions 1 through 5 with the first bad version 4, the search returns 4.
