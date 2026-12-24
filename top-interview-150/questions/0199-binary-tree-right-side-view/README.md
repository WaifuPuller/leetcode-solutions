# Binary Tree Right Side View

[Open on LeetCode](https://leetcode.com/problems/binary-tree-right-side-view/)

## What are we trying to do?

Return the tree's right-side view.

## The idea

Visit the right child before the left child, carrying the current depth. The first node reached at each depth is the rightmost visible node at that depth. Append its value when the answer length equals the depth. Continue down both sides so deeper nodes on the left are included when no right-side node reaches that level.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
root = [1,2,3,null,5,null,4]
```

### Expected output

```text
[1,3,4]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0199.Binary%20Tree%20Right%20Side%20View/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Visit the right child before the left child, carrying the current depth.
2. The first node reached at each depth is the rightmost visible node at that depth. Append its value when the answer length equals the depth.
3. Continue down both sides so deeper nodes on the left are included when no right-side node reaches that level.

**Example.** For [1,2,3,null,5,null,4], the visible values are [1,3,4].
