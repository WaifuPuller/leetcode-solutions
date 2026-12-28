# 1093. Statistics from a Large Sample

[Open the problem on LeetCode](https://leetcode.com/problems/statistics-from-a-large-sample/)

## What the problem asks

count[value] tells how many times that value appears. Return the minimum, maximum, mean, median and mode of the sample without expanding it into a huge list.

## How to solve it

1. Scan the frequencies. The first nonzero index is the minimum and the last is the maximum.
2. Add frequencies to get the sample size. Add value times frequency to get the sum. Track the most frequent value for the mode.
3. Divide the sum by the sample size to get the mean. Use wide integers for the sum in Java and C++.
4. The median uses positions (size+1)/2 and size/2+1 in the sorted sample, using integer division and one-based positions.
5. Scan cumulative frequencies to find the values at those positions. Average them to get the median. For an odd size the positions coincide.

## Walkthrough

For counts representing [0, 1, 1, 2], minimum is 0, maximum is 2, mean is 1, median is 1 and mode is 1.

## Complexity

Time O(k) for k possible values, extra space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
