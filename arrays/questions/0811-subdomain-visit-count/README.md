# 811. Subdomain Visit Count

[Open on LeetCode](https://leetcode.com/problems/subdomain-visit-count/)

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

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/subdomain-visit-count/submissions/2225655939/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/subdomain-visit-count/submissions/2225656517/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/subdomain-visit-count/submissions/2225656840/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/subdomain-visit-count/submissions/2225657262/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0811.Subdomain%20Visit%20Count/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
