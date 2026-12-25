# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Sort the distinct values and map each to a one based rank.
2. Scan the input from right to left.
3. Query the tree for ranks strictly below the current rank, then record the current value.
4. Reverse the collected counts to restore the original position order.

Compress each distinct value to a rank. Scan from right to left and use the Fenwick tree to count ranks below the current one. The code records each count and reverses the result into input order.

## Example

For [5,2,6,1], scanning from the right gives counts 0 for 1, 1 for 6, 1 for 2 and 2 for 5. Reverse them to [2,1,1,0].

## Cost

O(n log n) time and O(n) space.

Querying rank minus one excludes equal values.
