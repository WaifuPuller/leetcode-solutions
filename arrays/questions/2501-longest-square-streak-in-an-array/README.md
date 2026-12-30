# 2501. Longest Square Streak in an Array

[Open the problem on LeetCode](https://leetcode.com/problems/longest-square-streak-in-an-array/)

## What the problem asks

Find the longest subsequence whose sorted values each equal the square of the previous value. A streak must have at least two numbers. Return -1 if no streak exists.

## Step-by-step solution

1. Keep the values that occur in the input and process them in increasing order.
2. Record the longest square streak ending at each value. A value starts a streak of length one if no smaller predecessor was found.
3. If x squared occurs in the input, extend the streak ending at x to that square.
4. Track the greatest length and return it only if it is at least two.

## Worked example

For [4,3,6,16,8,2], processing 2 extends a streak to 4. Processing 4 extends it to 16. The streak [2,4,16] has length 3.

## Time and space

Sorting takes O(n log n). Python uses O(n) space. Java and C++ also allocate arrays up to the largest input value M, using O(M) space and initialization time.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
