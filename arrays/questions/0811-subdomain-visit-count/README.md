# 811. Subdomain Visit Count

[Open on LeetCode](https://leetcode.com/problems/subdomain-visit-count/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Aggregate visit counts for every subdomain of the supplied domains.

## Concepts from the beginning

Each entry contributes its count to the complete domain and every suffix after a dot.

## Step by step

1. Split each entry into a count and domain.
2. Add the count to the full domain.
3. Add it again for each suffix beginning after a dot.
4. Format the totals as count and domain.

## Walk through an example

For 9001 discuss.example.com, each of discuss.example.com, example.com and com receives 9001.

## Cost and implementation details

O(total character copying) time and O(number of distinct subdomains) map entries.

The output order is unrestricted.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0811.Subdomain%20Visit%20Count/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
