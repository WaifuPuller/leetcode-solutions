# 1224. Maximum Equal Frequency

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-equal-frequency/)

## What the problem asks

For each prefix of nums, ask whether removing exactly one number leaves every remaining distinct number with the same frequency. Return the longest prefix that works. A prefix starts at the first element.

## How to solve it

1. Track counts[value], the occurrences of each number. Also track frequencies[f], the number of distinct values appearing exactly f times.
2. When reading a number, remove its old frequency from the frequency table if it existed, increase its count, and add its new frequency. Track the largest frequency highest.
3. If highest is 1, all values are unique and removing any one works.
4. If exactly one value occurs once and all others occur highest times, remove the singleton. Check that highest times the number of highest-frequency values plus one equals the prefix length.
5. If exactly one value has frequency highest and all others have frequency highest - 1, remove one occurrence of the highest value. Check that (highest - 1) times the number of such values plus highest equals the prefix length.
6. For every valid prefix, record its length. The last valid prefix is the longest.

## Walkthrough

For [1, 2, 2, 1, 1, 2, 3], the first six numbers give counts 1:3 and 2:3. At length seven, 3 appears once. Removing 3 leaves both other values occurring three times, so length 7 works.

## Complexity

Expected time O(n) with hash-table lookups. Space O(n) for the value counts and frequency table.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
