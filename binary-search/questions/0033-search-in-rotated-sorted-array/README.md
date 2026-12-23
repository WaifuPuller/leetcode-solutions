# Search in Rotated Sorted Array

[Open on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array/)

## What are we trying to do?

Search a rotated sorted array.

## The idea

Identify the sorted half and keep the half that can contain the target.

## Work through an example

### Example input

```text
nums = [4,5,6,7,0,1,2], target = 0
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0033.Search%20in%20Rotated%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The array is sorted and then rotated, so one side of the middle is always in sorted order.
2. Compare the first value with the middle value to determine which side contains the rotation.
3. Check whether the target lies in the sorted side. Keep that side if it can contain the target, otherwise search the other side.

**Example.** For [4, 5, 6, 0, 1, 2] and target 1, the sorted right portion contains the target.
