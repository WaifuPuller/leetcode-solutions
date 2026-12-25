# Max Points on a Line

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0149-max-points-on-a-line/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/max-points-on-a-line/)

## What are we trying to do?

Find the maximum number of collinear points.

## The idea

Choose one point as an anchor and compute the coordinate difference to each later point. Divide both differences by their greatest common divisor to give the line direction a consistent representation. Count identical directions from the anchor. Add one for the anchor and keep the largest count.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
points = [[1,1],[2,2],[3,3]]
```

### Expected output

```text
3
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0149.Max%20Points%20on%20a%20Line/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Choose one point as an anchor and compute the coordinate difference to each later point.
2. Divide both differences by their greatest common divisor to give the line direction a consistent representation.
3. Count identical directions from the anchor. Add one for the anchor and keep the largest count.

**Example.** For (0,0), (1,1), (2,2), both directions reduce to (1,1), giving three points.
