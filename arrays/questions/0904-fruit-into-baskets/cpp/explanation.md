# C++ walkthrough

## Inputs and output

Given a row of fruit trees, collect from a consecutive run of trees. Each tree has one fruit type and your two baskets each hold one type. Find the longest run containing at most two distinct types.

## Read the code in order

1. Initialize an empty count map and set left and best to zero.
2. Extend the right edge and increment the new fruit's count.
3. While more than two types remain, decrement the leftmost type and move left forward. Remove zero counts.
4. Update best with right − left + 1.
5. Return best.

## Trace an example

For [1,2,3,2,2], adding 3 creates three types. Remove 1 from the left, leaving [2,3]. The window can then grow to [2,3,2,2], length 4.

## Language details

unordered_map stores the active counts. The prefix decrement reduces the old type's count before checking for zero.

## Cost

Each edge moves forward at most n times. Expected time is O(n), and the map holds at most three types temporarily, so extra space is O(1).
