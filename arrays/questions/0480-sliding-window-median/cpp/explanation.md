# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Insert the first k values and balance the heaps.
2. Record the median, averaging the middle two values for even k.
3. Add the entering value and mark the outgoing value for removal.
4. Prune stale heap entries and rebalance before recording the next median.

The Python small heap stores negated values to act as a max heap. The delayed map counts pending removals, including duplicates.

## Example

For [1,3,-1,-3,5] with k=3, the first two medians are 1 and −1.

## Cost

O(n log n) time in this lazy-deletion implementation and O(n) worst-case storage.

Heap deletion is delayed until a marked value reaches the top. Logical sizes exclude marked entries.
