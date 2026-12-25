# Search Suggestions System

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/1268-search-suggestions-system/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/search-suggestions-system/)

## The task

For each successive prefix of searchWord, return up to three lexicographically smallest product names that begin with that prefix.

## Concepts from scratch

Lexicographic order is dictionary order. Sorting products puts matching prefixes next to each other. Binary search finds the first product at or after a prefix.

## Approach

Sort products. Grow the prefix one character at a time. Find its first possible position with binary search and collect up to three consecutive products that actually start with it.

## Worked example

For products [mobile,mouse,moneypot,monitor,mousepad] and search mouse, prefix mou matches mouse and mousepad. Prefix m also includes mobile, moneypot and monitor first.

## Why it works

All strings beginning with a given prefix form one contiguous block in sorted order. Starting at the first match and taking at most three yields the smallest matching names.

## Complexity

Sorting takes O(n log n) string comparisons. Each of m prefixes takes O(log n) comparisons and checks up to three products, with each comparison costing up to O(m).

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
