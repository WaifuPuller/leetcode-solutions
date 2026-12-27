# Python3 walkthrough

## Inputs and output

Rearrange nums so all even values come before all odd values. Return any valid ordering.

## Read the code in order

1. Copy the input if needed and initialize write to zero.
2. Scan each value.
3. For an even value, swap it with the value at write.
4. Advance write after each even value.
5. Return the rearranged array.

## Trace an example

For [3,1,2,4], swap 2 into index 0, then 4 into index 1. One valid result is [2,4,3,1].

## Language details

range visits each index. The % operator checks whether the value is even.

## Cost

The scan takes O(n) time. Java and C++ rearrange the input in O(1) extra space. Python copies it and uses O(n) extra space.
