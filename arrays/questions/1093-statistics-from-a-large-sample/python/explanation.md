# Statistics from a Large Sample in Python

## What the input means

count[value] tells how many times that value appears. Return the minimum, maximum, mean, median and mode of the sample without expanding it into a huge list.

## Code walkthrough

1. Scan the frequencies. The first nonzero index is the minimum and the last is the maximum.
2. Add frequencies to get the sample size. Add value times frequency to get the sum. Track the most frequent value for the mode.
3. Divide the sum by the sample size to get the mean. Use wide integers for the sum in Java and C++.
4. The median uses positions (size+1)/2 and size/2+1 in the sorted sample, using integer division and one-based positions.
5. Scan cumulative frequencies to find the values at those positions. Average them to get the median. For an odd size the positions coincide.

## Language notes

enumerate gives each value and its frequency. Python integers handle large sums automatically.

## Example

For counts representing [0, 1, 1, 2], minimum is 0, maximum is 2, mean is 1, median is 1 and mode is 1.

## Time and space

Time O(k) for k possible values, extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/statistics-from-a-large-sample/submissions/2226863246/).
