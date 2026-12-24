# Sort List

[Open on LeetCode](https://leetcode.com/problems/sort-list/)

## What are we trying to do?

Sort a linked list.

## The idea

Use slow and fast pointers to find the middle of the linked list. Split the list at the middle and recursively sort each half. Merge the sorted halves by repeatedly linking the smaller front node to the result.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
head = [4,2,1,3]
```

### Expected output

```text
[1,2,3,4]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n \log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0148.Sort%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Use slow and fast pointers to find the middle of the linked list.
2. Split the list at the middle and recursively sort each half.
3. Merge the sorted halves by repeatedly linking the smaller front node to the result.

**Example.** For 4 → 2 → 1 → 3, sorting and merging yields 1 → 2 → 3 → 4.
