# Letter Combinations of a Phone Number

[Open on LeetCode](https://leetcode.com/problems/letter-combinations-of-a-phone-number/)

## What are we trying to do?

Generate keypad letter combinations.

## The idea

Map each digit from 2 through 9 to its letters. Build a partial string by choosing one letter for the current digit and recursing to the next digit. When all digits are used, save the string. Undo each choice before trying the next letter.

The Python 3 implementation is the reference for these steps. Other languages may use a different implementation of the same idea.

## Work through an example

### Example input

```text
digits = "23"
```

### Expected output

```text
["ad","ae","af","bd","be","bf","cd","ce","cf"]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O(4^n)$.

Extra space: $O(4^n)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0017.Letter%20Combinations%20of%20a%20Phone%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked example and reasoning

1. Map each digit from 2 through 9 to its letters.
2. Build a partial string by choosing one letter for the current digit and recursing to the next digit.
3. When all digits are used, save the string. Undo each choice before trying the next letter.

**Example.** For 23, choosing one letter from abc and one from def produces nine strings.
