# Intersection of Multiple Arrays in Java

## Understanding the task

Return the values present in every input array, sorted in ascending order. Each individual array contains distinct values.

## Code walkthrough

1. Create a count for every possible value from 1 through 1000.
2. Visit every value in every array and increase its count. Since each row has distinct values, the count is the number of arrays containing it.
3. Scan values from smallest to largest. Add a value when its count equals the number of arrays.
4. Return the result.

## Language notes

The enhanced loops visit every row and value. ArrayList.add appends matches in ascending order.

## Worked example

For [[3,1,2,4,5],[1,2,3,4],[3,4,5,6]], values 3 and 4 each appear in all three arrays. Return [3,4].

## Time and space

Let m be the total number of input values. Counting takes O(m) and scanning the fixed range takes O(1000). The count array uses O(1000) space.

[Accepted on LeetCode](https://leetcode.com/problems/intersection-of-multiple-arrays/submissions/2227861328/).
