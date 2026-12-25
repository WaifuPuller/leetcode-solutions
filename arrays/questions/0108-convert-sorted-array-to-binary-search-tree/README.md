# Convert Sorted Array to Binary Search Tree

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/top-interview-150/questions/0108-convert-sorted-array-to-binary-search-tree/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/)

## What are we trying to do?

Build a balanced BST from a sorted array.

## The idea

Choose the middle value of the sorted array as the root of a subtree. Recursively build the left subtree from values before the middle and the right subtree from values after it. Return an empty subtree when the range is empty. Choosing the middle keeps the tree balanced.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
nums = [-10,-3,0,5,9]
```

### Expected output

```text
[0,-3,9,-10,null,5]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0108.Convert%20Sorted%20Array%20to%20Binary%20Search%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Choose the middle value of the sorted array as the root of a subtree.
2. Recursively build the left subtree from values before the middle and the right subtree from values after it.
3. Return an empty subtree when the range is empty. Choosing the middle keeps the tree balanced.

**Example.** For [-1,0,2], choose 0 as root with -1 and 2 as children.
