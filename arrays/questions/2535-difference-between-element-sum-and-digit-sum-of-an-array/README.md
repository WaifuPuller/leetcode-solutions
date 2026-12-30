# 2535. Difference Between Element Sum and Digit Sum of an Array

[Open the problem on LeetCode](https://leetcode.com/problems/difference-between-element-sum-and-digit-sum-of-an-array/)

## What the problem asks

Add all array elements, then separately add every decimal digit in those elements. Return the absolute difference of the two sums.

## Step-by-step solution

1. Compute the sum of the original numbers.
2. For each number, take its last digit with remainder 10 and add it to the digit sum.
3. Divide by 10 using integer division to remove that digit. Repeat until the number is zero.
4. Return the absolute difference of the two totals.

## Worked example

For [1,15,6,3], the element sum is 25. The digit sum is 1+1+5+6+3=16. The difference is 9.

## Time and space

Time O(n log M), where M is the largest number, and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
