# 2751. Robot Collisions

[Open the problem on LeetCode](https://leetcode.com/problems/robot-collisions/)

## What the problem asks

undefined

## Step-by-step solution

Sort robot indices by starting position. Robots moving in the same direction never collide.,Keep a stack of right-moving robots that might collide with a later left-moving robot.,For a left-moving robot, compare its health with the stack top. The weaker robot disappears and the winner loses one health. Equal health removes both.,If a right-moving robot disappears, pop it and continue checking. If the left-moving robot disappears, stop its collisions.,Return positive health values in original input order. Zero marks a removed robot.

## Worked example

For positions [3,5,2,6], healths [10,10,15,12], directions RLRL, the robots at 3 and 5 destroy each other. The robot at 2 defeats the one at 6 and ends with health 14.

## Time and space

Sorting takes O(n log n) time. Each robot enters and leaves the stack at most once. Extra space O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
