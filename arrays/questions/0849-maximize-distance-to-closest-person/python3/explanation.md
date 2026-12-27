# Python3 walkthrough

## Inputs and output

Choose an empty seat in a row of occupied and empty seats. Maximize the distance from that seat to the nearest occupied seat. Return the distance.

## Read the code in order

1. Start with last = -1 to mean no occupied seat has been found, and best = 0.
2. Scan each seat. Skip empty seats.
3. At the first occupied seat, record the number of leading empty seats.
4. At each later occupied seat, compare the best distance with half the difference from the previous occupied index.
5. Update last to the current occupied index. After the scan, compare best with the number of trailing empty seats and return the larger value.

## Trace an example

For [1,0,0,0,1,0,1], the first two occupied seats are at indices 0 and 4. Seat 2 is distance 2 from either person. The other gaps offer at most 1, so return 2.

## Language details

`enumerate` gives both the index and value. `//` rounds the positive gap down to an integer. The problem guarantees at least one occupied seat.

## Cost

For n seats, time is O(n) and extra space is O(1).
