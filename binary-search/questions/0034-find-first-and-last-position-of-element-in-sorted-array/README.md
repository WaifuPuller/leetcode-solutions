# Find First and Last Position of Element in Sorted Array

[Open on LeetCode](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)

## What are we trying to do?

Find the first and last positions of a target.

## The idea

Run two boundary searches for the start and end of the target range.

## Work through an example

### Example input

```text
nums = [5,7,7,8,8,10], target = 8
```

### Expected output

```text
[3,4]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0034.Find%20First%20and%20Last%20Position%20of%20Element%20in%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Find the first position containing a value at least equal to the target.
2. Find the first position containing a value greater than the target. For integer inputs this is the insertion point for target + 1.
3. If the two positions are equal, the target is absent. Otherwise the last matching index is one before the second position.

**Example.** For [1, 2, 2, 4] and 2, the boundaries are 1 and 3, so return [1, 2].
