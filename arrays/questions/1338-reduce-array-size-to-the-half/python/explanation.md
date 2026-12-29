# Reduce Array Size to The Half in Python

## What the input means

Choose distinct numbers and remove every occurrence of each chosen number. Find the smallest number of distinct values to choose so that at least half the array is removed.

## Code walkthrough

1. Count how often each value appears using a map.
2. Sort the counts from largest to smallest.
3. Take counts in that order, adding them to removed and increasing the number of chosen values.
4. Return as soon as removed is at least half the original length. Taking the largest counts first removes the most elements for any fixed number of choices.

## Language notes

Python uses a dictionary for frequencies and enumerate to track how many values were chosen.

## Example

For [3,3,3,3,5,5,5,2,2,7], the counts are 4,3,2,1. Removing 3 and 5 removes 7 of 10 elements, so the answer is 2. One value can remove at most 4.

## Time and space

Counting takes O(n) expected time. Sorting up to n distinct frequencies takes O(n log n) time. The map and list use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/reduce-array-size-to-the-half/submissions/2227528100/).
