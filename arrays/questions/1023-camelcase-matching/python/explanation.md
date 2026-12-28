# Camelcase Matching in Python

## What the input means

A query matches a pattern if inserting lowercase letters into the pattern can produce the query. Return a Boolean for each query.

## Code walkthrough

1. For each query, keep an index pointing to the next required pattern character.
2. Read the query left to right. When a character equals the next required character, advance the pattern index.
3. If a character does not match and is uppercase, reject the query. Only lowercase letters may be inserted.
4. At the end, accept only if every pattern character was matched and no extra uppercase letter was found.

## Language notes

The index i tracks the next character in the pattern. `isupper` detects an unallowed uppercase insertion.

## Example

For pattern "FB", "FooBar" matches because the two lowercase o letters can be inserted. "FooBarTest" fails because T is an extra uppercase letter.

## Time and space

Time O(T), where T is the total length of all queries. Extra space O(1) excluding the answer.

[Accepted on LeetCode](https://leetcode.com/problems/camelcase-matching/submissions/2226811629/).
