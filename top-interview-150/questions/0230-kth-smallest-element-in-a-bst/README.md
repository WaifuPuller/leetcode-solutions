# Kth Smallest Element in a BST

[Open on LeetCode](https://leetcode.com/problems/kth-smallest-element-in-a-bst/)

## What are we trying to do?

Find the kth smallest value in a BST.

## The idea

Count the number of nodes in each subtree and store those counts. At a node, compare k with the size of its left subtree plus one. If k matches, return the node. If k is larger, subtract the left size and one before moving right. Otherwise move left.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
root = [3,1,4,null,2], k = 1
```

### Expected output

```text
1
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0230.Kth%20Smallest%20Element%20in%20a%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Count the number of nodes in each subtree and store those counts.
2. At a node, compare k with the size of its left subtree plus one.
3. If k matches, return the node. If k is larger, subtract the left size and one before moving right. Otherwise move left.

**Example.** For root 3 with children 1 and 4 and right child of 1 equal to 2, k = 2 returns 2.
