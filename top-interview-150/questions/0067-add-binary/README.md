# Add Binary

[Open on LeetCode](https://leetcode.com/problems/add-binary/)

## What are we trying to do?

Add two binary strings.

## The idea

Start at the right ends of both binary strings with a carry of zero. Add the available bits and the carry. The remainder after division by two is the next output bit, and the quotient is the new carry. Continue while bits or carry remain, then reverse the collected bits.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
a = "11", b = "1"
```

### Expected output

```text
"100"
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\max(m, n))$.

Extra space: $O(1)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0067.Add%20Binary/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Start at the right ends of both binary strings with a carry of zero.
2. Add the available bits and the carry. The remainder after division by two is the next output bit, and the quotient is the new carry.
3. Continue while bits or carry remain, then reverse the collected bits.

**Example.** For 11 plus 1, the result is 100.
