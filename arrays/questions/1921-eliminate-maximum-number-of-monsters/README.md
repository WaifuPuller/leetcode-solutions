# 1921. Eliminate Maximum Number of Monsters

[Open the problem on LeetCode](https://leetcode.com/problems/eliminate-maximum-number-of-monsters/)

## What the problem asks

Each monster starts at a distance and moves at a fixed speed. You can remove one monster at minute 0 and one each minute afterward. Find how many you can remove before any remaining monster reaches the city. Arrival at the exact minute counts as a loss.

## Step-by-step solution

1. For each monster, calculate its arrival minute by rounding distance divided by speed upward. For positive integers, (distance + speed - 1) divided by speed with integer division does this.
2. Sort these arrival minutes from smallest to largest. The earliest deadline should be handled first.
3. At minute 0, check the first deadline. At minute 1, check the second, and so on.
4. If the deadline is less than or equal to the current minute, the game has ended. Return the number of earlier minutes, which is also the number removed.
5. If every deadline is later than its assigned minute, return the number of monsters.

## Worked example

With dist=[1,1,2,3] and speed=[1,1,1,1], the sorted arrival minutes are [1,1,2,3]. At minute 0 the first deadline is still in the future. At minute 1 the second monster has already arrived, so the answer is 1.

## Time and space

Computing deadlines and scanning them take O(n) time. Sorting takes O(n log n), which dominates. The arrival list uses O(n) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
