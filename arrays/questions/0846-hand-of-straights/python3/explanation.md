# Python3 walkthrough

## Inputs and output

Rearrange all cards into groups of exactly groupSize consecutive values. Return whether this is possible.

## Read the code in order

1. Check that the number of cards is divisible by groupSize. Otherwise a complete partition is impossible.
2. Count how many copies of each card value exist.
3. Visit values in sorted order. While the current value still has copies, start another group there.
4. For every value in the group, check that a copy is available. If one is missing, return false. Otherwise subtract one copy.
5. After every value has been processed, return true.

## Trace an example

For [1,2,3,6,2,3,4,7,8] and groupSize 3, start at 1 to form [1,2,3]. The remaining 2 starts [2,3,4]. Finally [6,7,8] uses every card, so return true.

## Language details

A dictionary stores counts. `sorted(counts)` lists the keys in increasing order. The while loop handles multiple copies of the same starting card. `get` returns zero for a missing card.

## Cost

For n cards, sorting takes O(n log n). Each successful group consumes its cards, so the scans take O(n) expected time with hash maps. Java and C++ use ordered maps, giving O(n log n) total time. Extra space is O(n).
