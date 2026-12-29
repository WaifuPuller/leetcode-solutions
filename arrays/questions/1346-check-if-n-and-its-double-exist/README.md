# 1346. Check If N and Its Double Exist

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-n-and-its-double-exist/)

## What the problem asks

Find whether two different positions contain numbers where one is twice the other.

## Step-by-step solution

1. A set stores numbers already visited so we can look them up quickly.
2. For each value, check whether twice it was seen. If it is even, also check whether its half was seen.
3. Check before adding the current value. This prevents a single zero from matching itself.
4. Return true when a match is found. Return false after checking every number without a match.

## Worked example

For [10,2,5,3], the set contains 2 when we reach 5, so no match yet. For [10,5], when we reach 5, 10 is already in the set and we return true.

## Time and space

With n numbers, expected time is O(n) and extra space is O(n) for the set.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
