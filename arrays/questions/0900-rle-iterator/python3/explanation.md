# Python3 walkthrough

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

The next method keeps its index between calls. A zero count is skipped by advancing two positions.

## Cost

For m encoded entries and q calls, the index advances at most m/2 times overall. Total time is O(m + q), including the initial copy. The copy uses O(m) space.
