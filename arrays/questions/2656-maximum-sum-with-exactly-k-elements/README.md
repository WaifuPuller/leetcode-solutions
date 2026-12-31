# 2656. Maximum Sum With Exactly K Elements

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-sum-with-exactly-k-elements/)

## What the problem asks

Choose a number k times. Each time, add it to the score and put back a number one larger. Maximize the total score.

## Step-by-step solution

1. Find the largest initial number m.
2. Choose it first. Its replacement m + 1 remains the largest, so continue choosing its replacement.
3. The scores are m, m + 1, ..., m + k - 1. Add them using k*m + k*(k-1)/2.

## Worked example

For nums = [1,2,3,4,5] and k = 3, choose 5, then 6, then 7. The total is 18.

## Time and space

Time O(n) to find the maximum. Auxiliary space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
