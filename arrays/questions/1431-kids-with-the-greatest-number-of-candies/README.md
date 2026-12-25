# Kids With the Greatest Number of Candies

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/1431-kids-with-the-greatest-number-of-candies/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/)

## The task

Each child has some candies. For each child, decide whether giving them all the extra candies would make their total at least as large as the current maximum. Return one true or false answer per child.

## Concepts from scratch

A list stores values in order. A Boolean is either true or false. A maximum is the largest value. Adding extra candies to one child is a hypothetical check, so the original list stays unchanged.

## Approach

Find the largest candy count once. Visit each count and add the extra candies. Store whether the sum is greater than or equal to the largest count.

## Worked example

For [2, 3, 5, 1, 3] with 3 extra candies, the maximum is 5. The totals would be 5, 6, 8, 4, 6. Comparing each with 5 gives [true, true, true, false, true].

## Why it works

The largest original count is the threshold to match. Each child is checked independently, so no other count needs to change.

## Complexity

For n children, finding the maximum and building the answer each take O(n) time. The answer uses O(n) space; extra working space is O(1).

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
