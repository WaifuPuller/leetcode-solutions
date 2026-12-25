# Find Right Interval

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0436-find-right-interval/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-right-interval/)

## What are we trying to do?

For each interval find the earliest start at least its end.

## The idea

Sort starts with their original indices, then search for each end.

## Work through an example

### Example input

```text
intervals = [[1,2]]
```

### Expected output

```text
[-1]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n \log n)$.

Extra space: $O(n)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0436.Find%20Right%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Pair each interval start with its original index, then sort these pairs by start.
2. For each interval, search for the first start at least as large as its end.
3. If a start exists, put its original index in the answer. Otherwise leave -1.

**Example.** For [[1, 2], [2, 3]], the first interval points to index 1 and the second has no right interval.
