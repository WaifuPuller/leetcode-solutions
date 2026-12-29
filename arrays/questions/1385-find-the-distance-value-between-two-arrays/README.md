# 1385. Find the Distance Value Between Two Arrays

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-distance-value-between-two-arrays/)

## What the problem asks

Count values in arr1 whose distance from every value in arr2 is greater than d.

## Step-by-step solution

1. The distance between two integers is the absolute value of their difference.
2. For each value a in arr1, check each value b in arr2.
3. If any distance is at most d, a fails. Otherwise count it.
4. Return the number of values that passed every comparison.

## Worked example

For arr1=[4,5,8], arr2=[1,2,3], d=2, 4 and 5 are too close to 3, while 8 is far enough from every value. Return 1.

## Time and space

For n values in arr1 and m in arr2, time is O(nm) and extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
