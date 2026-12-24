# Merge k Sorted Lists

[Open on LeetCode](https://leetcode.com/problems/merge-k-sorted-lists/)

## What are we trying to do?

Merge k sorted linked lists.

## The idea

Put the head of every nonempty sorted list into a min-heap. Remove the smallest node, attach it to the result and insert its successor if one exists. Repeat until the heap is empty. A dummy head makes it easy to return the first real node.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
lists = [[1,4,5],[1,3,4],[2,6]]
```

### Expected output

```text
[1,1,2,3,4,4,5,6]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n \log k)$.

Extra space: $O(k)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0023.Merge%20k%20Sorted%20Lists/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Put the head of every nonempty sorted list into a min-heap.
2. Remove the smallest node, attach it to the result and insert its successor if one exists.
3. Repeat until the heap is empty. A dummy head makes it easy to return the first real node.

**Example.** Merging 1 → 4 and 2 → 3 produces 1 → 2 → 3 → 4.
