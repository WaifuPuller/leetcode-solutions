# Validate Binary Search Tree

[Open on LeetCode](https://leetcode.com/problems/validate-binary-search-tree/)

## What are we trying to do?

Check whether a tree is a valid BST.

## The idea

Walk the tree in order using a stack, visiting the left subtree before the node and then the right subtree. Remember the last value visited. Every new value must be strictly greater. Return false on a repeated or smaller value. Return true after all nodes pass.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
root = [2,1,3]
```

### Expected output

```text
true
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0098.Validate%20Binary%20Search%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Walk the tree in order using a stack, visiting the left subtree before the node and then the right subtree.
2. Remember the last value visited. Every new value must be strictly greater.
3. Return false on a repeated or smaller value. Return true after all nodes pass.

**Example.** A root 5 with left child 6 fails because 6 is visited before 5.
