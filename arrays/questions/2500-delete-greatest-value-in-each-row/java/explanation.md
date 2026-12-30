# Delete Greatest Value in Each Row in Java

## Understanding the task

Repeatedly remove the greatest remaining value from each row. Add the largest value removed in each round to the answer.

## Code walkthrough

1. Sort each row in ascending order.
2. In each round, the largest remaining value of every row is in the same column of the sorted matrix.
3. Find the maximum across that column and add it to the answer.
4. Process all columns. Their order does not change the sum.

## Language notes

Arrays.sort sorts each row in place. Positive input allows largest to start at zero.

## Worked example

For [[1,2,4],[3,3,1]], sorting gives [[1,2,4],[1,3,3]]. Column maxima are 1, 3, and 4, totaling 8.

## Time and space

For m rows and n columns, sorting costs O(m × n log n), and scanning costs O(m × n). Sorting workspace depends on the language.

[Accepted on LeetCode](https://leetcode.com/problems/delete-greatest-value-in-each-row/submissions/2228362824/).
