# Python 3 walkthrough

## What to solve

Walk through both sorted lists with two pointers. The overlap starts at the larger start and ends at the smaller end. Save it when the start is at most the end. Advance the interval that ends first.

## Read the code in order

1. Start one pointer at the beginning of each list.
2. The intersection starts at max of the two starts and ends at min of the two ends. Add it if start <= end.
3. Advance the interval with the smaller end because it cannot overlap any later interval in the other list.
4. When ends match, advance both pointers. Stop when either list is exhausted.

## Language notes

Tuple unpacking reads each interval's endpoints. Two independent if statements handle equal end values.

## Trace an example

For [[0,2],[5,10]] and [[1,5],[8,12]], the intersections are [[1,2],[5,5],[8,10]]. Endpoints count because intervals are closed.

## Complexity

O(m + n) time and O(1) extra space excluding the output.

## Verification

Submission pending on LeetCode.
