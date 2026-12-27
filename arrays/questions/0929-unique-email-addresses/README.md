# 929. Unique Email Addresses

[Open on LeetCode](https://leetcode.com/problems/unique-email-addresses/)

## The problem

Count distinct email addresses after applying the local-name rules. Before @, dots are ignored and a plus sign causes the rest of the local name to be ignored. The domain stays unchanged.

## Start with the basics

An email has a local name before @ and a domain after it. A set stores each distinct value once. Normalizing an address means applying the rules to get its comparable form.

## Algorithm

Split each address at @. Keep only the local characters before the first plus, removing dots. Join the cleaned local name to the original domain and add it to a set. Return the set size.

## Example

"a.b+c@example.com" becomes "ab@example.com". "ab@example.com" becomes the same address, so together they count as one.

## Cost

For total input length L, processing takes O(L) expected time. The set stores normalized addresses using O(L) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/unique-email-addresses/submissions/2225795776/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/unique-email-addresses/submissions/2225795874/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/unique-email-addresses/submissions/2225795981/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/unique-email-addresses/submissions/2225796149/)
