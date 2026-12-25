# Find K Pairs with Smallest Sums

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0373-find-k-pairs-with-smallest-sums/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/)

## What are we trying to do?

Find the k pairs with the smallest sums.

## The idea

Treat each first-array value paired with the second array as a sorted row of sums. Put the first pair of each relevant row in a min-heap, storing its indices. Pop the smallest sum, record its pair and push the next pair in that row. Stop after k pairs or an empty heap.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
nums1 = [1,7,11], nums2 = [2,4,6], k = 3
```

### Expected output

```text
[[1,2],[1,4],[1,6]]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0373.Find%20K%20Pairs%20with%20Smallest%20Sums/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Treat each first-array value paired with the second array as a sorted row of sums.
2. Put the first pair of each relevant row in a min-heap, storing its indices.
3. Pop the smallest sum, record its pair and push the next pair in that row. Stop after k pairs or an empty heap.

**Example.** For [1,7] and [2,4], the first two pairs are [1,2] and [1,4].
