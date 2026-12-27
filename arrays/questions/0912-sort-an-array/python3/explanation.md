# Python3 walkthrough

## Inputs and output

Return nums sorted from smallest to largest. The problem asks for O(n log n) time without relying on a built-in sorting function.

## Read the code in order

1. Make a working copy and a buffer of length n.
2. Start with width one and merge each adjacent pair of groups.
3. Compute the middle and end positions, keeping them inside the array.
4. Compare the next unused value in each group and write the smaller to the buffer.
5. Copy any values left in either group.
6. Swap the working array and buffer, double the width, and repeat.
7. Return the working array once it is sorted.

## Trace an example

For [5,2,3,1], width 1 merges [5] with [2] into [2,5] and [3] with [1] into [1,3]. Width 2 merges those groups into [1,2,3,5].

## Language details

range(start, stop, step) visits the starts of group pairs. Increment each pointer after copying a value.

## Cost

Each pass visits O(n) values and doubles the width, giving O(n log n) time. The two working arrays use O(n) extra space.
