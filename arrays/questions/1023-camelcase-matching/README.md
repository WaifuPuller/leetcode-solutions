# 1023. Camelcase Matching

[Open the problem on LeetCode](https://leetcode.com/problems/camelcase-matching/)

## What the problem asks

A query matches a pattern if inserting lowercase letters into the pattern can produce the query. Return a Boolean for each query.

## How to solve it

1. For each query, keep an index pointing to the next required pattern character.
2. Read the query left to right. When a character equals the next required character, advance the pattern index.
3. If a character does not match and is uppercase, reject the query. Only lowercase letters may be inserted.
4. At the end, accept only if every pattern character was matched and no extra uppercase letter was found.

## Walkthrough

For pattern "FB", "FooBar" matches because the two lowercase o letters can be inserted. "FooBarTest" fails because T is an extra uppercase letter.

## Complexity

Time O(T), where T is the total length of all queries. Extra space O(1) excluding the answer.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
