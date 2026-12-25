# 721. Accounts Merge

[Open on LeetCode](https://leetcode.com/problems/accounts-merge/)

## The problem

Merge accounts that share at least one email address.

## Concepts from the beginning

Use disjoint sets to connect account indices sharing an email. Then collect and sort the unique emails for each group.

## Step by step

1. Map each email to an account index.
2. Union accounts whenever an email already has an owner.
3. Group emails by their final representative.
4. Return each name followed by its sorted emails.

## Walk through an example

Two accounts named John sharing one email become one account with both sets of emails.

## Cost and implementation details

Near-linear union-find work plus sorting emails. Space is O(accounts + emails).

Names alone do not establish a connection.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/accounts-merge/submissions/2224712183/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/accounts-merge/submissions/2224712321/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/accounts-merge/submissions/2224712473/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/accounts-merge/submissions/2224712688/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0721.Accounts%20Merge/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
