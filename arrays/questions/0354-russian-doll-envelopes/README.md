# Russian Doll Envelopes

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0354-russian-doll-envelopes/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/russian-doll-envelopes/)

## What are we trying to do?

Find the largest chain of nesting envelopes.

## The idea

Sort widths ascending and heights descending, then find a longest increasing sequence of heights.

## Work through an example

### Example input

```text
envelopes = [[5,4],[6,4],[6,7],[2,3]]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0354.Russian%20Doll%20Envelopes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Sort envelopes by increasing width and by decreasing height when widths tie.
2. Find the longest strictly increasing subsequence of heights using a list of best ending heights.
3. Append a larger height or replace the first height at least as large. The list length is the answer.

**Example.** For [ [2, 3], [2, 4], [3, 5] ], the equal widths cannot nest, so the maximum is 2.
