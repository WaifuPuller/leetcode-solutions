# 1169. Invalid Transactions

[Open the problem on LeetCode](https://leetcode.com/problems/invalid-transactions/)

## What the problem asks

Each transaction is a comma-separated string containing a name, time in minutes, amount and city. A transaction is invalid if its amount exceeds 1000, or if another transaction has the same name, a different city and a time within 60 minutes inclusive. Return every invalid original string.

## How to solve it

1. Split each string at commas. Convert time and amount to integers and store the name, time and city for comparisons.
2. Mark transactions whose amount is greater than 1000 as invalid.
3. Compare each pair of different transactions once. If the names match, the cities differ and the absolute time difference is at most 60, mark both invalid.
4. Collect the original strings for all marked indices. Tracking indices preserves duplicate entries.

## Walkthrough

For ["alice,20,800,mtv", "alice,50,100,beijing"], the names match and the cities differ within 30 minutes. Both strings are returned.

## Complexity

For n transactions, pair comparisons take O(n²) time and stored records and flags take O(n) space, excluding string lengths.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
