# Bitwise AND of Numbers Range

[Open on LeetCode](https://leetcode.com/problems/bitwise-and-of-numbers-range/)

## What are we trying to do?

Compute the bitwise AND of an integer range.

## The idea

Compare the endpoints of the range. Bits that differ cannot stay set across every number in the range. Clear the lowest set bit of the right endpoint repeatedly until it no longer exceeds the left endpoint. The remaining value is the shared binary prefix with lower bits cleared.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
left = 5, right = 7
```

### Expected output

```text
4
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0201.Bitwise%20AND%20of%20Numbers%20Range/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Compare the endpoints of the range. Bits that differ cannot stay set across every number in the range.
2. Clear the lowest set bit of the right endpoint repeatedly until it no longer exceeds the left endpoint.
3. The remaining value is the shared binary prefix with lower bits cleared.

**Example.** For 5 through 7, binary 101, 110 and 111 have AND 100, which is 4.
