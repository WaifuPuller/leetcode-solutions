# 1854. Maximum Population Year

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-population-year/)

## What the problem asks

Each log gives a birth year and a death year. A person counts from birth through the year before death. Return the earliest year with the highest population.

## Step-by-step solution

1. Create an array of population changes for years 1950 through 2050.
2. For each person, add 1 at the birth year and subtract 1 at the death year.
3. Walk years in order, adding each change to the running population.
4. Record a year only when its population exceeds the best so far. This keeps the earliest year on ties.

## Worked example

For logs [[1993,1999],[2000,2010]], each period has population 1. The earliest year with that maximum is 1993.

## Time and space

O(n + 101) time for n logs and O(101) space, which is constant for the fixed year range.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
