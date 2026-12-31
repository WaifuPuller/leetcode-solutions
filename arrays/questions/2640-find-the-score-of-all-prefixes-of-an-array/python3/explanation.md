# Find the Score of All Prefixes of an Array in Python3

## Understanding the task

For each prefix, its score is the sum of its converted values. The converted value at index i is nums[i] plus the largest number seen from index 0 through i. Return the score of every prefix.

## Code walkthrough

1. Keep the largest value seen so far and a running score, both initially zero because input values are positive.
2. For each number x, update the largest value with x if x is bigger.
3. The new converted value is x plus that largest value. Add it to the running score.
4. Append the score to the answer. Earlier converted values never change when the prefix grows. Use a 64-bit score in Java and C++.

## Language notes

The type hints describe the input and output lists. The same running maximum is reused for every prefix.

## Worked example

For `[2,3,7,5,10]`, the running maxima are `[2,3,7,7,10]`. Converted values are `[4,6,14,12,20]`. Their running sums give `[4,10,24,36,56]`.

## Time and space

One scan takes O(n) time. The result uses O(n) space and the running variables use O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/find-the-score-of-all-prefixes-of-an-array/submissions/2228599582/).
