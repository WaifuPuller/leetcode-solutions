# Valid Perfect Square

[Open on LeetCode](https://leetcode.com/problems/valid-perfect-square/)

## What are we trying to do?

Check whether an integer is a perfect square.

## The idea

Search for an integer whose square equals the input.

## Work through an example

### Example input

```text
num = 16
```

### Expected output

```text
true
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(\log n)$.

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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0367.Valid%20Perfect%20Square/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. A perfect square is the sum of consecutive odd numbers starting at 1.
2. Subtract 1, then 3, then 5, continuing while the remaining number is positive.
3. If the remainder becomes exactly zero, the number is a square. A negative remainder means it is not.

**Example.** For 9, subtract 1, 3 and 5 to reach zero. For 8, the last subtraction goes below zero.
