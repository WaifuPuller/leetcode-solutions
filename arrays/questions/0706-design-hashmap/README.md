# 706. Design HashMap

[Open on LeetCode](https://leetcode.com/problems/design-hashmap/)

## The problem

Implement an integer-to-integer map with put, get and remove operations.

## Concepts from the beginning

Keys lie in a bounded range, so an array can directly store the value for each key. Use −1 for a missing key.

## Step by step

1. Initialize all slots to −1.
2. Put a value at the slot indexed by its key.
3. Read the slot for get, or reset it to −1 for remove.

## Walk through an example

After put(1, 10), get(1) returns 10. After remove(1), it returns −1.

## Cost and implementation details

O(1) per operation and O(U) space for key universe U.

The sentinel −1 is safe because stored values are nonnegative.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashmap/submissions/2224705708/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashmap/submissions/2224705848/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashmap/submissions/2224706006/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/design-hashmap/submissions/2224706168/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0706.Design%20HashMap/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
