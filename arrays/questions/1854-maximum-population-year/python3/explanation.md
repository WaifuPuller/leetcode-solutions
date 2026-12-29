# Maximum Population Year in Python3

## Understanding the task

Each log gives a birth year and a death year. A person counts from birth through the year before death. Return the earliest year with the highest population.

## Code walkthrough

1. Create an array of population changes for years 1950 through 2050.
2. For each person, add 1 at the birth year and subtract 1 at the death year.
3. Walk years in order, adding each change to the running population.
4. Record a year only when its population exceeds the best so far. This keeps the earliest year on ties.

## Language notes

A death-year decrement excludes that year from the population.

## Worked example

For logs [[1993,1999],[2000,2010]], each period has population 1. The earliest year with that maximum is 1993.

## Time and space

O(n + 101) time for n logs and O(101) space, which is constant for the fixed year range.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-population-year/submissions/2227638032/).
