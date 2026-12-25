# Successful Pairs of Spells and Potions

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/2300-successful-pairs-of-spells-and-potions/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/successful-pairs-of-spells-and-potions/)

## What are we trying to do?

Count successful spell and potion pairs.

## The idea

Sort potions and search for the first product reaching the success threshold.

## Work through an example

### Example input

```text
spells = [5,1,3], potions = [1,2,3,4,5], success = 7
```

### Expected output

```text
[4,0,3]
```

Read the input first. Identify what the answer represents, then apply the steps in **The idea** in order. After each step, note the values that changed. Compare the final result with the expected output.

## Why this approach helps

The key observation is the rule in **The idea**. Each step uses information already established by earlier steps. Check that the rule still holds after the step, then check the smallest allowed input and any repeated values.

## Complexity

Time: $O((m + n) \log m)$.

Extra space: $O(\log n)$.

Read the loops and recursive calls in the solution to see which inputs determine these costs.

## Solutions

- [python](python/explanation.md) · [code](python/solution.py)
- [python3](python3/explanation.md) · [code](python3/solution.py)
- [java](java/explanation.md) · [code](java/Solution.java)
- [cpp](cpp/explanation.md) · [code](cpp/solution.cpp)

## Verification

Prepared for submission. See the plan's [progress tracker](../../PROGRESS.md) for observed LeetCode verdicts.

## Attribution

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/2300-2399/2300.Successful%20Pairs%20of%20Spells%20and%20Potions/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Sort the potion strengths once so successful potions form a suffix for each spell.
2. For each spell, find the first potion whose strength times the spell reaches success.
3. Subtract its index from the number of potions to count the successful pairs for that spell.

**Example.** For spell 3 and success 10, potions of strength 4 or more succeed.
