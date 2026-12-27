# Java walkthrough

## Inputs and output

For every nonempty contiguous subarray of arr, compute the bitwise OR of its values. Return how many distinct results occur.

## Read the code in order

1. Initialize an empty global set and an empty ending set.
2. For each value, start the next ending set with the value itself.
3. OR the value with every result from the previous ending set.
4. Add all new results to the global set and replace the ending set.
5. Return the global set size.

## Trace an example

For [1,2,4], the ending sets are {1}, {2,3}, and {4,6,7}. Their union is {1,2,3,4,6,7}, so the answer is 6.

## Language details

HashSet stores distinct integers. The new set prevents modifying the previous set while iterating.

## Cost

An ending set has at most B + 1 values for B relevant bits, since each change adds a bit. Expected time is O(n × B) with hash sets. Space is O(n × B) for all results and O(B) for the current ending set.
