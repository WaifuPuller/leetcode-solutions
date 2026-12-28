# 1170. Compare Strings by Frequency of the Smallest Character

[Open the problem on LeetCode](https://leetcode.com/problems/compare-strings-by-frequency-of-the-smallest-character/)

## What the problem asks

Define f(s) as the number of occurrences of the alphabetically smallest letter in a nonempty string. For each query, count how many words have a strictly larger f value.

## How to solve it

1. Find the smallest letter of a string and count its occurrences. For example, f("cbbc") is 2 because b occurs twice.
2. Compute f for every word and sort these counts in ascending order.
3. For each query, use binary search to find the first count strictly greater than its frequency. Counts equal to the query do not qualify.
4. Subtract that position from the number of words. Append the result for each query in its original order.

## Walkthrough

If word frequencies are [1,2,4] and a query has frequency 2, only 4 is larger. The answer for that query is 1.

## Complexity

Let W be the number of words and Q the number of queries. Beyond reading characters, sorting costs O(W log W) and searches cost O(Q log W). The counts and output use O(W + Q) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
