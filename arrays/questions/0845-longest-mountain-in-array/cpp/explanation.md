# C++ walkthrough

## Inputs and output

Find the longest contiguous part of an array that strictly increases to a peak and then strictly decreases. Both slopes must contain at least one step. Return zero if no mountain exists.

## Read the code in order

1. Initialize rising steps, falling steps and best length to zero.
2. Compare each value to the one before it.
3. On a rise after a fall, reset the counters. Then increase the rising counter.
4. On a fall, increase the falling counter only if a climb exists. Update best with the sum of steps plus one.
5. On equal values, reset both counters. Return the best length after the scan.

## Trace an example

For [2,1,4,7,3,2,5], the climb from 1 to 4 to 7 has two steps. The fall from 7 to 3 to 2 has two steps. Four steps cover five values, so the longest mountain has length 5.

## Language details

Vector indexing reads adjacent values. `max` updates the best length. The loop starts at index one to compare with index zero.

## Cost

For n values, the scan takes O(n) time and uses O(1) extra space.
