# 1331. Rank Transform of an Array

[Open the problem on LeetCode](https://leetcode.com/problems/rank-transform-of-an-array/)

## What the problem asks

Replace each number with its rank among the distinct numbers in the array. The smallest number has rank 1. Equal numbers have the same rank, and the next larger distinct number gets the next rank.

## How to solve it

1. Make a sorted list of the numbers. Sorting places smaller numbers first. Python also removes duplicates with set.
2. Create a map from each distinct number to its rank. Walk through the sorted numbers and assign the next rank only when a number has not appeared before.
3. Visit the original array in its original order. Look up the rank of each number and append or store it in the answer.
4. Return the answer. Using distinct values ensures ranks have no gaps.

## Walkthrough

For [40,10,20,30], the sorted distinct values are [10,20,30,40]. Their ranks are 1,2,3,4. Looking them up in the original order gives [4,1,2,3]. For [100,100,100], all ranks are 1.

## Complexity

Sorting takes O(n log n) time. Map operations take O(1) expected time each. The sorted copy, map and answer use O(n) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
