# 2562. Find the Array Concatenation Value

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-array-concatenation-value/)

## What the problem asks

Repeatedly concatenate the first and last numbers, add the result to the answer, and remove both. If one number remains, add it directly.

## Step-by-step solution

1. Place a left index at the start and a right index at the end.
2. Convert the two numbers to decimal strings and join them in left-to-right order. Convert the joined text back to an integer.
3. Add it to the total and move both indices inward.
4. If the indices meet, add the middle number once.

## Worked example

For [7,52,2,4], join 7 and 4 to get 74, then 52 and 2 to get 522. The total is 596.

## Time and space

Time O(d), where d is the total number of decimal digits processed. Extra space O(D) for a temporary string of maximum joined length D.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
