# Find K Closest Elements

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0658-find-k-closest-elements/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-k-closest-elements/)

## What are we trying to do?

Find the k closest values to a target.

## The idea

Search for the best starting position of a length-k window.

## Work through an example

### Example input

```text
arr = [1,2,3,4,5], k = 4, x = 3
```

### Expected output

```text
[1,2,3,4]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0658.Find%20K%20Closest%20Elements/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The answer is a consecutive window of k values in the sorted array.
2. Compare the leftmost value of a candidate window with the value just beyond its right edge.
3. If the left value is farther from x, shift the window right. Otherwise keep the left window, including ties.

**Example.** For [1, 2, 3, 4, 5], k = 4 and x = 3, equal distances favor [1, 2, 3, 4].
