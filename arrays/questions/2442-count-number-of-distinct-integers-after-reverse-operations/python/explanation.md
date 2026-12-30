# Count Number of Distinct Integers After Reverse Operations in Python

## Understanding the task

Reverse the decimal digits of each original number and add the result to the collection. Count how many different numbers appear in the combined collection. Leading zeroes disappear when a reversed value becomes an integer.

## Code walkthrough

1. Create a set of the original numbers. A set stores each value only once.
2. Reverse each original number and insert the result into the set.
3. Return the number of values in the set.

## Language notes

str converts a number to text, [::-1] reverses the text, and int converts it back to a number.

## Worked example

For [1,13,10,12,31], the reversed numbers are [1,31,1,21,13]. The distinct values are 1, 10, 12, 13, 21 and 31, so the answer is 6.

## Time and space

O(n d) expected time for n numbers with at most d decimal digits each. The set uses O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/count-number-of-distinct-integers-after-reverse-operations/submissions/2228296051/).
