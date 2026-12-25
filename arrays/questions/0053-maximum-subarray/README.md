# Maximum Subarray

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0053-maximum-subarray/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/maximum-subarray/)

## What are we trying to do?

Find the maximum sum of a contiguous subarray.

## The idea

Split the array into left and right halves and find the best subarray in each. Also find the best suffix ending at the middle and the best prefix starting immediately after it. Add those two values for the best crossing subarray. Return the largest of the left, right and crossing answers.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
nums = [-2,1,-3,4,-1,2,1,-5,4]
```

### Expected output

```text
6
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0053.Maximum%20Subarray/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Split the array into left and right halves and find the best subarray in each.
2. Also find the best suffix ending at the middle and the best prefix starting immediately after it.
3. Add those two values for the best crossing subarray. Return the largest of the left, right and crossing answers.

**Example.** For [-2,1,-3,4,-1,2,1,-5,4], the best subarray [4,-1,2,1] sums to 6.
