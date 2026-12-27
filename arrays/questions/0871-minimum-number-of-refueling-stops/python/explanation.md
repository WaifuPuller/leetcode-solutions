# Python walkthrough

## Inputs and output

A car starts with a given amount of fuel and must reach a target distance. Each station has a position and a quantity of fuel. Find the minimum number of stops needed, or -1 if the target is unreachable.

## Read the code in order

1. Set reach to the starting fuel and initialize the station index and stop count.
2. Add all stations whose positions are within reach to a max heap.
3. If the heap is empty before reaching the target, return -1.
4. Take the largest fuel amount, extend reach and count one stop.
5. Return the stop count once reach meets the target.

## Trace an example

For target 100, startFuel 10 and stations [[10,60],[20,30],[30,30],[60,40]], reach 10 first. Taking 60 extends reach to 70. Taking 40 then reaches 110, so two stops suffice.

## Language details

heapq removes the smallest value. Storing negative fuel amounts makes it return the largest original amount.

## Cost

Each station enters and leaves the heap at most once. Time is O(n log n) and extra space is O(n).
