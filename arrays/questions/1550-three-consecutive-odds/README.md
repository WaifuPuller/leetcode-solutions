# 1550. Three Consecutive Odds

[Open the problem on LeetCode](https://leetcode.com/problems/three-consecutive-odds/)

## What the problem asks

Check whether the array contains three odd numbers in a row.

## Step-by-step solution

1. Track how many consecutive odd numbers have just been seen.
2. A number is odd when its remainder after division by 2 is 1 for the positive values in this problem.
3. Increase the streak for an odd number. Reset it to zero for an even number.
4. Return true when the streak reaches three. Return false if the scan ends first.

## Worked example

For [2,1,3,5,4], the streak becomes 0,1,2,3. The function returns true at 5.

## Time and space

Time is O(n) and extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
