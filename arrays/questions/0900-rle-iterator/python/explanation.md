# Python walkthrough

## Inputs and output

Implement an iterator over a run-length encoded sequence. Each pair [count,value] means value appears count times. next(n) consumes n values and returns the last consumed value, or -1 if fewer remain.

## Read the code in order

1. Copy the encoding and set the index to zero.
2. Read the current run count.
3. If the count is at least n, subtract n and return the run value.
4. Otherwise subtract the count from n and advance the index by two.
5. Return -1 if no run can supply the remaining values.

## Trace an example

For [3,8,0,9,2,5], next(2) returns 8 and leaves one 8. next(1) returns 8. next(1) skips the empty run and returns 5. next(2) returns -1 because only one 5 remains.

## Language details

The class stores data and index as instance attributes. list makes an independent copy of the encoding.

## Cost

For m encoded entries and q calls, the index advances at most m/2 times overall. Total time is O(m + q), including the initial copy. The copy uses O(m) space.
