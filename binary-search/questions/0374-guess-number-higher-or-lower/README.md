# Guess Number Higher or Lower

[Open on LeetCode](https://leetcode.com/problems/guess-number-higher-or-lower/)

## What are we trying to do?

Guess a hidden number using the provided comparison API.

## The idea

Use the comparison result to discard half the possible numbers.

## Work through an example

### Example input

```text
n = 10, pick = 6
```

### Expected output

```text
6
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0374.Guess%20Number%20Higher%20or%20Lower/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. The supplied guess function reports whether a guess is too high, too low, or correct.
2. Search the numbers from 1 through n. A too-low guess rules out that number and everything smaller.
3. A too-high guess rules out that number and everything larger. Return the matching number.

**Example.** For n = 10 and hidden number 6, guessing 5 tells us to search above 5.
