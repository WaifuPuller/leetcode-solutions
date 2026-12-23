# Find Minimum in Rotated Sorted Array

[Open on LeetCode](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)

## What are we trying to do?

Find the minimum in a rotated sorted array.

## The idea

Compare the middle value with the right end to locate the rotation.

## Work through an example

### Example input

```text
nums = [3,4,5,1,2]
```

### Expected output

```text
1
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0153.Find%20Minimum%20in%20Rotated%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Compare the middle value with the last value of the original array.
2. If the middle value is larger, the minimum is to its right. Otherwise the middle can be the minimum.
3. Shrink the range until one position remains and return its value.

**Example.** For [4, 5, 1, 2, 3], the middle value 1 is below the last value 3, so keep the left part including 1.
