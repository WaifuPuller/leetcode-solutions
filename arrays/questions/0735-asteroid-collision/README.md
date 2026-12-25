# Asteroid Collision

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/0735-asteroid-collision/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/asteroid-collision/)

## The task

Asteroids move along a line. Positive values move right and negative values move left. When two meet, the smaller explodes, or both explode if equal. Return the survivors.

## Concepts from scratch

A stack remembers the most recent surviving asteroid. Only a right-moving asteroid followed by a left-moving one can collide.

## Approach

Scan left to right. For a negative asteroid, repeatedly compare it with a positive stack top. Remove smaller tops, remove both on a tie, or discard the incoming asteroid if the top is larger.

## Worked example

For [5,10,-5], -5 meets 10 and disappears. The survivors are [5,10].

## Why it works

The stack contains survivors of the processed prefix. Its top is the nearest possible collision partner.

## Complexity

O(n) time and O(n) space because each asteroid is pushed and popped at most once.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
