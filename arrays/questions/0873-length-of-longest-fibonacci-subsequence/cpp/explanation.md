# C++ walkthrough

## Inputs and output

Given a strictly increasing array of positive integers, find the length of the longest subsequence where each value after the first two equals their preceding two values added together. Return 0 if no such sequence of at least three values exists.

## Read the code in order

1. Map each array value to its index.
2. Create a table for lengths of sequences ending at each pair.
3. For each pair i, j, look up arr[j] − arr[i].
4. If the earlier index k exists and k < i, extend the sequence ending at k, i.
5. Return the greatest length found, or zero if no triple was formed.

## Trace an example

For [1,2,3,4,5,6,7,8], the sequence [1,2,3,5,8] has length 5. When processing the pair 5 and 8, the required preceding value is 3.

## Language details

unordered_map stores indices. The iterator is checked against end before its value is read. The length table uses zero for uninitialized pairs.

## Cost

There are O(n²) pairs. Each map lookup takes expected O(1) time, giving O(n²) time and O(n²) space for the length table.
