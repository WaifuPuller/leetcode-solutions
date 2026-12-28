# Maximum of Absolute Value Expression in C++

## What the input means

Choose indices i and j to maximize |arr1[i]−arr1[j]| + |arr2[i]−arr2[j]| + |i−j|.

## Code walkthrough

1. An absolute difference can be written as the larger of a difference and its negation. Consider all choices of signs for the three terms.
2. For each sign choice, form a value at index i from arr1[i], signed arr2[i] and signed i. The best difference for that choice is its maximum minus its minimum.
3. We can fix the sign of arr1 to positive because swapping i and j reverses all signs. This leaves four combinations for the other two signs.
4. Scan the arrays for each combination and keep the largest range.

## Language notes

The initializer lists provide the two signs. Each range is computed without storing transformed arrays.

## Example

For arr1 [1,2,3] and arr2 [1,1,1], indices 0 and 2 give |1−3|+|1−1|+|0−2| = 4. The corresponding signed range also reaches 4.

## Time and space

Time O(n), since there are four scans. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-of-absolute-value-expression/submissions/2226884247/).
