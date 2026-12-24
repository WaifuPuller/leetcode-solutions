# Binary Tree Level Order Traversal

[Open on LeetCode](https://leetcode.com/problems/binary-tree-level-order-traversal/)

## What are we trying to do?

Return tree values level by level.

## The idea

Put the root in a queue if the tree is nonempty. At each level, save the current queue size. Remove exactly that many nodes, collecting their values and adding their children. Append the collected values as one level. Repeat until the queue is empty.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
root = [3,9,20,null,null,15,7]
```

### Expected output

```text
[[3],[9,20],[15,7]]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0102.Binary%20Tree%20Level%20Order%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Put the root in a queue if the tree is nonempty.
2. At each level, save the current queue size. Remove exactly that many nodes, collecting their values and adding their children.
3. Append the collected values as one level. Repeat until the queue is empty.

**Example.** For [1,2,3], the first level is [1] and the next is [2,3].
