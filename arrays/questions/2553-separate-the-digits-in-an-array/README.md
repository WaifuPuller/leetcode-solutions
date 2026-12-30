# 2553. Separate the Digits in an Array

[Open the problem on LeetCode](https://leetcode.com/problems/separate-the-digits-in-an-array/)

## What the problem asks

Replace each positive integer in nums with its decimal digits, keeping both the original number order and each number's left-to-right digit order.

## Step-by-step solution

1. Visit each number from left to right.
2. Convert the number to a string so its digits can be read in order.
3. Convert each character back to an integer and append it to the result.
4. Return the result after processing every number.

## Worked example

For [13,25,83,77], read 13 as 1,3, then 25 as 2,5, then 83 as 8,3, then 77 as 7,7. The result is [1,3,2,5,8,3,7,7].

## Time and space

Time O(d) and output space O(d), where d is the total number of digits.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
