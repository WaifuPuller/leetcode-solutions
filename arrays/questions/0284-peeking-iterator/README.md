# 284. Peeking Iterator

[Open on LeetCode](https://leetcode.com/problems/peeking-iterator/)

## The problem

Wrap an iterator so peek returns the next value without consuming it, next consumes it, and hasNext reports whether a value remains.

## Concepts from the beginning

A small cache stores the value already fetched by peek. A flag distinguishes an empty cache from a cached value.

## Step by step

1. Store the underlying iterator and mark the cache empty.
2. On peek, fetch one value only if the cache is empty, then return the cached value.
3. On next, return and clear the cached value if present. Otherwise advance the underlying iterator.
4. On hasNext, return true if a value is cached or the underlying iterator has another value.

## Walk through an example

For [1,2], peek returns 1. A second peek still returns 1. Next returns 1 and clears the cache. The next call returns 2.

## Cost and implementation details

O(1) time per operation and O(1) extra space.

LeetCode supplies the Iterator interface. The cache prevents repeated peeks from consuming multiple elements.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/peeking-iterator/submissions/2224589810/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/peeking-iterator/submissions/2224589913/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/peeking-iterator/submissions/2224590039/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/peeking-iterator/submissions/2224590178/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0284.Peeking%20Iterator/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
