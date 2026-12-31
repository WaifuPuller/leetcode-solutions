# 2798. Number of Employees Who Met the Target

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-employees-who-met-the-target/)

## What the problem asks

Count how many employees worked at least the target number of hours.

## Step-by-step solution

1. Start the count at zero.
2. Visit each employee's hours.
3. If the hours are greater than or equal to the target, increase the count.
4. Return the count after checking everyone.

## Worked example

For hours `[0,1,2,3,4]` and target 2, the values 2, 3 and 4 qualify. Return 3.

## Time and space

O(n) time for n employees and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
