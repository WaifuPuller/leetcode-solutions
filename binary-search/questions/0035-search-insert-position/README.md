# Search Insert Position

[Open on LeetCode](https://leetcode.com/problems/search-insert-position/)

## What are we trying to do?

Find where a target belongs in sorted order.

## The idea

Binary-search for the first value at least as large as the target.

## Work through an example

### Example input

```text
nums = [1,3,5,6], target = 5
```

### Expected output

```text
2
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0035.Search%20Insert%20Position/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The insertion position is the first index whose value is at least the target.
2. Keep a half-open search range. If the middle value is smaller, search to its right. Otherwise keep the middle and everything before it.
3. When the range is empty, its left boundary is the insertion index, even when it equals the array length.

**Example.** For [1, 3, 5] and 4, the answer is 2, between 3 and 5.
