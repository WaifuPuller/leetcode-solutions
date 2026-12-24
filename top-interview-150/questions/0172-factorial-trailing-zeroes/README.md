# Factorial Trailing Zeroes

[Open on LeetCode](https://leetcode.com/problems/factorial-trailing-zeroes/)

## What are we trying to do?

Count trailing zeroes in a factorial.

## The idea

A trailing zero comes from a factor of 10, which needs a factor of 2 and a factor of 5. Factorials contain more factors of 2, so count factors of 5 by dividing n by 5 repeatedly. Add each quotient. Multiples of 25 contribute an extra factor of 5, and so on.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
n = 3
```

### Expected output

```text
0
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0172.Factorial%20Trailing%20Zeroes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. A trailing zero comes from a factor of 10, which needs a factor of 2 and a factor of 5.
2. Factorials contain more factors of 2, so count factors of 5 by dividing n by 5 repeatedly.
3. Add each quotient. Multiples of 25 contribute an extra factor of 5, and so on.

**Example.** For 25!, the counts are 5 plus 1, giving 6 trailing zeros.
