# Rank Transform of an Array in C++

## What the input means

Replace each number with its rank among the distinct numbers in the array. The smallest number has rank 1. Equal numbers have the same rank, and the next larger distinct number gets the next rank.

## Code walkthrough

1. Make a sorted list of the numbers. Sorting places smaller numbers first. Python also removes duplicates with set.
2. Create a map from each distinct number to its rank. Walk through the sorted numbers and assign the next rank only when a number has not appeared before.
3. Visit the original array in its original order. Look up the rank of each number and append or store it in the answer.
4. Return the answer. Using distinct values ensures ranks have no gaps.

## Language notes

C++ copies the input into a vector and sorts it. An unordered_map stores ranks and count checks whether a value is already present.

## Example

For [40,10,20,30], the sorted distinct values are [10,20,30,40]. Their ranks are 1,2,3,4. Looking them up in the original order gives [4,1,2,3]. For [100,100,100], all ranks are 1.

## Time and space

Sorting takes O(n log n) time. Map operations take O(1) expected time each. The sorted copy, map and answer use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/rank-transform-of-an-array/submissions/2227520507/).
