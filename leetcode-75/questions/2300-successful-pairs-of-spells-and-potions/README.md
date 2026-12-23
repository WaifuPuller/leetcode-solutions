# Successful Pairs of Spells and Potions

[Open on LeetCode](https://leetcode.com/problems/successful-pairs-of-spells-and-potions/)

## The task

For each spell, count potions whose product with that spell is at least success. Return the counts in spell order.

## Concepts from scratch

All values are positive. A larger potion always gives a product at least as large. Sorting potions makes the successful ones a suffix, whose start can be found by binary search.

## Approach

Sort potions. For each spell, calculate the smallest integer potion that can reach success using ceiling division. Find the first potion at least that threshold and count all elements from there to the end.

## Worked example

With spells [5,1], potions [1,2,3], success = 7, spell 5 needs a potion of at least 2 and has 2 matches. Spell 1 needs 7 and has 0.

## Why it works

For positive spell s, s times p is at least success exactly when p is at least ceiling(success / s). Sorted order makes every potion after the first match successful.

## Complexity

O(m log m + n log m) time for m potions and n spells. The output uses O(n) space, plus sorting space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
