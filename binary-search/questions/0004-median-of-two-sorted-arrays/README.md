# Median of Two Sorted Arrays

[Open on LeetCode](https://leetcode.com/problems/median-of-two-sorted-arrays/)

## What are we trying to do?

Find the median of two sorted arrays.

## The idea

Binary-search a partition with equal-sized left and right halves.

## Work through an example

### Example input

```text
nums1 = [1,3], nums2 = [2]
```

### Expected output

```text
2.00000
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log(m + n))$.

Extra space: $O(\log(m + n))$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0004.Median%20of%20Two%20Sorted%20Arrays/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The median is the middle value of the combined sorted arrays. For even total length, average the two middle values.
2. Find the k-th smallest value by comparing the k/2-th remaining value in each array. An unavailable position is treated as infinity.
3. Discard the smaller group of roughly k/2 values and reduce k accordingly. Handle an exhausted array or k = 1 directly.

**Example.** For [1, 3] and [2], the second smallest value is 2.
