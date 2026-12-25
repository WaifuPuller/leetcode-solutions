# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Build a Fenwick tree by adding each initial value at its one based position.
2. For an update, find the old value and add the difference to the tree.
3. A prefix query adds tree entries while removing the lowest set bit from the index.
4. Subtract the prefix before left from the prefix through right.

The tree uses one based indices. Update adds a difference to every affected partial sum by jumping forward with the lowest set bit. Query walks backward by that bit. The public methods translate zero based indices into tree indices.

## Example

For [1,3,5], the sum from 0 to 2 is 9. Updating index 1 to 2 adds -1 to the affected tree entries. The new sum is 8.

## Cost

O(n log n) construction, O(log n) per update or query, and O(n) space.

The expression x & -x isolates the lowest set bit. Tree indices start at one.
