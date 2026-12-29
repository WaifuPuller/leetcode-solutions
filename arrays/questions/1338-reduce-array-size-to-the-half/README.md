# 1338. Reduce Array Size to The Half

[Open the problem on LeetCode](https://leetcode.com/problems/reduce-array-size-to-the-half/)

## What the problem asks

Choose distinct numbers and remove every occurrence of each chosen number. Find the smallest number of distinct values to choose so that at least half the array is removed.

## How to solve it

1. Count how often each value appears using a map.
2. Sort the counts from largest to smallest.
3. Take counts in that order, adding them to removed and increasing the number of chosen values.
4. Return as soon as removed is at least half the original length. Taking the largest counts first removes the most elements for any fixed number of choices.

## Walkthrough

For [3,3,3,3,5,5,5,2,2,7], the counts are 4,3,2,1. Removing 3 and 5 removes 7 of 10 elements, so the answer is 2. One value can remove at most 4.

## Complexity

Counting takes O(n) expected time. Sorting up to n distinct frequencies takes O(n log n) time. The map and list use O(n) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
