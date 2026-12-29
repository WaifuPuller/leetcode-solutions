# Check If N and Its Double Exist in Python3

## Understanding the task

Find whether two different positions contain numbers where one is twice the other.

## Code walkthrough

1. A set stores numbers already visited so we can look them up quickly.
2. For each value, check whether twice it was seen. If it is even, also check whether its half was seen.
3. Check before adding the current value. This prevents a single zero from matching itself.
4. Return true when a match is found. Return false after checking every number without a match.

## Language notes

Python 3 uses the same set operations. The even check makes integer division exact.

## Worked example

For [10,2,5,3], the set contains 2 when we reach 5, so no match yet. For [10,5], when we reach 5, 10 is already in the set and we return true.

## Time and space

With n numbers, expected time is O(n) and extra space is O(n) for the set.

[Accepted on LeetCode](https://leetcode.com/problems/check-if-n-and-its-double-exist/submissions/2227530415/).
