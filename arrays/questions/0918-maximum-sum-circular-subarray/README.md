# Maximum Sum Circular Subarray

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0918-maximum-sum-circular-subarray/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/maximum-sum-circular-subarray/)

## What are we trying to do?

Find the maximum circular subarray sum.

## The idea

Track the total sum along with the best ordinary subarray and the smallest ordinary subarray. A wrapping subarray can be formed by removing a minimum-sum middle segment from the total. Compare the ordinary maximum with the wrapping candidate. Handle the all-negative case so an empty subarray is not chosen.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
nums = [1,-2,3,-2]
```

### Expected output

```text
3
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0918.Maximum%20Sum%20Circular%20Subarray/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Track the total sum along with the best ordinary subarray and the smallest ordinary subarray.
2. A wrapping subarray can be formed by removing a minimum-sum middle segment from the total.
3. Compare the ordinary maximum with the wrapping candidate. Handle the all-negative case so an empty subarray is not chosen.

**Example.** For [5,-3,5], removing -3 leaves a wrapping sum of 10.
