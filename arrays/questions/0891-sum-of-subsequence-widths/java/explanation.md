# Java walkthrough

## Inputs and output

The width of a nonempty subsequence is its maximum minus its minimum. Sum the widths of all nonempty subsequences of nums. Return the result modulo 1,000,000,007.

## Read the code in order

1. Sort the values in increasing order.
2. Build powers of two modulo 1,000,000,007.
3. For each index, count its appearances as a maximum and minimum using the corresponding powers.
4. Add the difference in contributions and reduce modulo the required number.
5. Return a nonnegative result.

## Trace an example

For sorted [1,2,3], the contributions are 1×(1−4) = −3, 2×(2−2) = 0 and 3×(4−1) = 9. The total width is 6.

## Language details

Use long for powers and products. Java's remainder can be negative, so the final expression adds mod before reducing.

## Cost

Sorting takes O(n log n) time. The power table and accumulation take O(n) time and O(n) extra space.
