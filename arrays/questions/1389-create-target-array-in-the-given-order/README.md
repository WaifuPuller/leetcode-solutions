# 1389. Create Target Array in the Given Order

[Open the problem on LeetCode](https://leetcode.com/problems/create-target-array-in-the-given-order/)

## What the problem asks

Build a new array by inserting nums[i] at position index[i] for each i, in order.

## Step-by-step solution

1. Start with an empty list called target.
2. Read each number and its requested insertion position.
3. Insert it at that position. Existing values at and after the position move right.
4. Return the completed list.

## Worked example

For nums=[0,1,2,3] and index=[0,1,2,2], the list becomes [0], [0,1], [0,1,2], then [0,1,3,2].

## Time and space

Each insertion can shift O(n) elements, so total time is O(n²). The result uses O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
