# Clone Graph

[Open on LeetCode](https://leetcode.com/problems/clone-graph/)

## What are we trying to do?

Clone a graph.

## The idea

Keep a map from each original graph node to its copy. Create and record a copy before visiting neighbors. This prevents infinite recursion around cycles. For each neighbor, attach its existing or newly created copy to the current copy.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
adjList = [[2,4],[1,3],[2,4],[1,3]]
```

### Expected output

```text
[[2,4],[1,3],[2,4],[1,3]]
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0133.Clone%20Graph/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Keep a map from each original graph node to its copy.
2. Create and record a copy before visiting neighbors. This prevents infinite recursion around cycles.
3. For each neighbor, attach its existing or newly created copy to the current copy.

**Example.** For two nodes connected to each other, the map ensures the copy points back to the same copied node.
