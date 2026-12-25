# Find Smallest Letter Greater Than Target

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/binary-search/questions/0744-find-smallest-letter-greater-than-target/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/find-smallest-letter-greater-than-target/)

## What are we trying to do?

Find the smallest letter strictly greater than the target.

## The idea

Find the first greater letter by binary search, wrapping around at the end.

## Work through an example

### Example input

```text
letters = ["c","f","j"], target = "a"
```

### Expected output

```text
"c"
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

Solution code is adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0700-0799/0744.Find%20Smallest%20Letter%20Greater%20Than%20Target/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). Changes include language compatibility adjustments and beginner explanations.

## Worked explanation

1. Find the first letter strictly greater than the target.
2. When a middle letter is less than or equal to the target, discard it and everything before it. Otherwise keep it as a candidate.
3. If the answer lies past the last letter, wrap to index 0 using the remainder operation.

**Example.** For [c, f, j] and j, the search reaches the end and returns c.
