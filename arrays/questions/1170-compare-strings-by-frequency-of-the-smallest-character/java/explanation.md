# Compare Strings by Frequency of the Smallest Character in Java

## What the input means

Define f(s) as the number of occurrences of the alphabetically smallest letter in a nonempty string. For each query, count how many words have a strictly larger f value.

## Code walkthrough

1. Find the smallest letter of a string and count its occurrences. For example, f("cbbc") is 2 because b occurs twice.
2. Compute f for every word and sort these counts in ascending order.
3. For each query, use binary search to find the first count strictly greater than its frequency. Counts equal to the query do not qualify.
4. Subtract that position from the number of words. Append the result for each query in its original order.

## Language notes

The Java search uses a half-open range [left, right). Moving left past equal values finds the first larger value.

## Example

If word frequencies are [1,2,4] and a query has frequency 2, only 4 is larger. The answer for that query is 1.

## Time and space

Let W be the number of words and Q the number of queries. Beyond reading characters, sorting costs O(W log W) and searches cost O(Q log W). The counts and output use O(W + Q) space.

[Accepted on LeetCode](https://leetcode.com/problems/compare-strings-by-frequency-of-the-smallest-character/submissions/2226900800/).
