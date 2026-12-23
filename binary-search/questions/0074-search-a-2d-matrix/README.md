# Search a 2D Matrix

[Open on LeetCode](https://leetcode.com/problems/search-a-2d-matrix/)

## What are we trying to do?

Find a target in a sorted matrix.

## The idea

Treat the matrix as a flattened sorted array and binary-search its indices.

## Work through an example

### Example input

```text
matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3
```

### Expected output

```text
true
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log(mn))$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0074.Search%20a%202D%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Treat the matrix as one sorted list with rows placed end to end.
2. Search indices from 0 through rows times columns minus 1. Convert a middle index to row by division and column by remainder.
3. Compare the cell with the target and discard the half that cannot contain it.

**Example.** In a matrix with 3 columns, flat index 4 means row 1, column 1 using zero-based indices.
