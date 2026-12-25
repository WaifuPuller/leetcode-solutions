# Single Element in a Sorted Array

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0540-single-element-in-a-sorted-array/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/single-element-in-a-sorted-array/)

## What are we trying to do?

Find the unpaired value in a sorted array.

## The idea

Check pair alignment at an even index to decide which half contains the singleton.

## Work through an example

### Example input

```text
nums = [1,1,2,3,3,4,4,8,8]
```

### Expected output

```text
2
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0540.Single%20Element%20in%20a%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Every number except one appears twice in adjacent positions.
2. Before the single number, pairs begin at even indices. The index paired with mid is mid XOR 1.
3. If the two values match, the single number is farther right. Otherwise keep the left half including mid.

**Example.** For [1, 1, 2, 3, 3], index 2 does not match its partner at index 3, so return 2.
