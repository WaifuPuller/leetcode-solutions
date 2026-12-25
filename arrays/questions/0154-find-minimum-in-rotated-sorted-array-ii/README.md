# Find Minimum in Rotated Sorted Array II

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0154-find-minimum-in-rotated-sorted-array-ii/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array-ii/)

## What are we trying to do?

Find the minimum in a rotated array with duplicates.

## The idea

Compare the middle with the right edge and shrink ambiguous equal boundaries.

## Work through an example

### Example input

```text
nums = [1,3,5]
```

### Expected output

```text
1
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0154.Find%20Minimum%20in%20Rotated%20Sorted%20Array%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Compare the middle value with the current rightmost value.
2. If the middle is larger, move left past it. If smaller, keep the middle as a possible minimum.
3. If they are equal, remove only the rightmost position. Duplicates make it unsafe to discard an entire half.

**Example.** For [2, 2, 2, 0, 1], repeated equal values may force several single-position moves.
