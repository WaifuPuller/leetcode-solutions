# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Store the underlying iterator and mark the cache empty.
2. On peek, fetch one value only if the cache is empty, then return the cached value.
3. On next, return and clear the cached value if present. Otherwise advance the underlying iterator.
4. On hasNext, return true if a value is cached or the underlying iterator has another value.

The cached value and the hasPeeked flag belong to the wrapper. Peek fills the cache only once. Next clears the flag when it returns the cached value. HasNext checks the flag before asking the underlying iterator.

## Example

For [1,2], peek returns 1. A second peek still returns 1. Next returns 1 and clears the cache. The next call returns 2.

## Cost

O(1) time per operation and O(1) extra space.

LeetCode supplies the Iterator interface. The cache prevents repeated peeks from consuming multiple elements.
