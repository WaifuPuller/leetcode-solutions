# Valid Triangle Number

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0611-valid-triangle-number/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/valid-triangle-number/)

## What are we trying to do?

Count triples that can form a triangle.

## The idea

Sort the lengths and use two pointers to count valid shorter sides.

## Work through an example

### Example input

```text
nums = [2,2,3,4]
```

### Expected output

```text
3
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n^2 \log n)$.

Extra space: $O(\log n)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0611.Valid%20Triangle%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Sort the side lengths and choose two sides at positions i and j.
2. A third side must be smaller than their sum. Search for the first value at least that sum.
3. Every index after j and before that boundary forms a valid triangle with the chosen sides. Add their count.

**Example.** For [2, 3, 4], 2 + 3 is greater than 4, so there is one triangle.
