# Minimum Genetic Mutation

[Open on LeetCode](https://leetcode.com/problems/minimum-genetic-mutation/)

## What are we trying to do?

Find the shortest mutation sequence.

## The idea

Place the starting gene and distance zero in a queue. From each gene, consider bank entries that differ in exactly one character and have not been visited. Enqueue them with distance one greater. Return the distance when the end gene is reached or -1 if none is reachable.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
startGene = "AACCGGTT", endGene = "AACCGGTA", bank = ["AACCGGTA"]
```

### Expected output

```text
1
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(C \times nm)$.

Extra space: $O(nm)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0433.Minimum%20Genetic%20Mutation/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Place the starting gene and distance zero in a queue.
2. From each gene, consider bank entries that differ in exactly one character and have not been visited.
3. Enqueue them with distance one greater. Return the distance when the end gene is reached or -1 if none is reachable.

**Example.** Changing AACCGGTT to AACCGGTA takes one mutation if the latter is in the bank.
