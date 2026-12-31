# 2779. Maximum Beauty of an Array After Applying Operation

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-beauty-of-an-array-after-applying-operation/)

## What the problem asks

undefined

## Step-by-step solution

Each number can be changed to any integer within k of its value. A group can become equal when their allowed intervals overlap.,Sort the numbers. For a window, all intervals overlap exactly when its largest value minus its smallest is at most 2k.,Move the right edge forward. While the window is too wide, move the left edge forward.,Record the largest valid window length and return it.

## Worked example

For [1,2,3,4] with k=1, the values 1,2,3 can all become 2. Their spread is 2, so the best length is at least 3.

## Time and space

Sorting takes O(n log n) time and the window scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort the input in place with implementation-dependent sorting overhead.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
