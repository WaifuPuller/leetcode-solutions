# Binary Search

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0704-binary-search/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/binary-search/)

## What are we trying to do?

Find a target in a sorted array.

## The idea

Compare the middle value and discard the half that cannot contain the target.

## Work through an example

### Example input

```text
nums = [-1,0,3,5,9,12], target = 9
```

### Expected output

```text
4
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0700-0799/0704.Binary%20Search/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Start with the whole sorted array. The left and right positions mark the possible answers.
2. Compare the middle value with the target. If it is smaller, move left past it. Otherwise keep the middle as a possible first match.
3. When the positions meet, check that the value equals the target. Return its index or -1.

**Example.** For [1, 3, 5, 8] and 5, the middle value 3 rules out the first two positions.
