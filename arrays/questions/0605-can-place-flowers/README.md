# Can Place Flowers

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0605-can-place-flowers/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/can-place-flowers/)

## The task

A row of flowerbed positions contains 0 for an empty spot and 1 for a flower. Plant n new flowers if possible, keeping every pair of flowers separated by at least one empty spot. Return whether this is possible.

## Concepts from scratch

An array is an ordered collection. An index starts at 0. Neighbors are the positions immediately to the left and right. A greedy method makes a locally useful choice, here planting at the earliest safe spot.

## Approach

Scan from left to right. At an empty spot, check that both neighbors are empty or outside the row. If safe, mark the spot as planted and reduce the number still needed. Stop when enough flowers have been planted.

## Worked example

For [1, 0, 0, 0, 1] and n = 1, index 1 is blocked by index 0. Index 2 has empty neighbors, so plant there and the remaining count becomes 0. Return true.

## Why it works

Planting at the earliest safe spot leaves as much room as possible to its right. Any later placement that would block this spot cannot allow more flowers before the next available position.

## Complexity

For m positions, the scan takes O(m) time and O(1) extra space. This implementation changes the input row when it plants flowers.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
