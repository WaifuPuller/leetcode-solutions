# Snapshot Array

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/1146-snapshot-array/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/snapshot-array/)

## What are we trying to do?

Support snapshots of an array.

## The idea

Store per-index changes by snapshot ID and search for the latest applicable change.

## Work through an example

### Example input

```text
["SnapshotArray","set","snap","set","get"]
[[3],[0,5],[],[0,6],[0,0]]
```

### Expected output

```text
[null,null,0,null,5]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(1)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1146.Snapshot%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Keep a history of snapshot IDs and values for each array index.
2. Set records the current snapshot ID with the new value. Snap returns that ID and advances the counter.
3. Get searches the index history for the latest ID at most the requested snapshot ID. Return 0 if there is no entry.

**Example.** If index 0 is set to 5 before snapshot 0 and later to 8, reading snapshot 0 still returns 5.
