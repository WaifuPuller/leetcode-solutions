# Lowest Common Ancestor of a Binary Tree

[Open on LeetCode](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/)

## What are we trying to do?

Find the lowest common ancestor of two tree nodes.

## The idea

Return immediately when the current node is empty or equals either target. Search both child subtrees. A returned node means that subtree contains a target or its common ancestor. If both sides return a node, the current node is the answer. Otherwise return the nonempty side.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 1
```

### Expected output

```text
3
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0236.Lowest%20Common%20Ancestor%20of%20a%20Binary%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Return immediately when the current node is empty or equals either target.
2. Search both child subtrees. A returned node means that subtree contains a target or its common ancestor.
3. If both sides return a node, the current node is the answer. Otherwise return the nonempty side.

**Example.** In a tree with root 3 and children 5 and 1, the ancestor of 5 and 1 is 3.
