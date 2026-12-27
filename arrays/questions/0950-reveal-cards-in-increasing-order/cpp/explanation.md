# C++ walkthrough

## Inputs and output

Arrange a deck so repeatedly revealing the top card, then moving the next top card to the bottom, reveals values in increasing order.

## Read the code in order

1. Sort the card values in increasing order.
2. Put every deck position into a queue.
3. Remove the front position and place the next card there.
4. If positions remain, move the new front position to the back.
5. Repeat for every card and return the arrangement.

## Trace an example

For [2,4,6,8], place 2 at position 0 and move position 1 to the back. Place 4 at position 2, then continue. The result [2,6,4,8] reveals 2,4,6,8.

## Language details

queue exposes front, pop and push. The vector stores the final arrangement.

## Cost

Sorting takes O(n log n) time and the queue scan takes O(n). The queue and answer use O(n) space.
