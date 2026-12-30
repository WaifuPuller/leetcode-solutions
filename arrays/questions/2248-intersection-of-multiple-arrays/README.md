# 2248. Intersection of Multiple Arrays

[Open the problem on LeetCode](https://leetcode.com/problems/intersection-of-multiple-arrays/)

## What the problem asks

Return the values present in every input array, sorted in ascending order. Each individual array contains distinct values.

## Step-by-step solution

1. Create a count for every possible value from 1 through 1000.
2. Visit every value in every array and increase its count. Since each row has distinct values, the count is the number of arrays containing it.
3. Scan values from smallest to largest. Add a value when its count equals the number of arrays.
4. Return the result.

## Worked example

For [[3,1,2,4,5],[1,2,3,4],[3,4,5,6]], values 3 and 4 each appear in all three arrays. Return [3,4].

## Time and space

Let m be the total number of input values. Counting takes O(m) and scanning the fixed range takes O(1000). The count array uses O(1000) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
