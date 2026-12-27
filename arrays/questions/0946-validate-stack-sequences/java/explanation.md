# Java walkthrough

## Inputs and output

Determine whether popped can be produced by pushing the values in pushed onto an empty stack in order and popping values when possible.

## Read the code in order

1. Create an empty stack and set the next popped index to zero.
2. Push each value from pushed.
3. While the top matches the next value in popped, remove it and advance the index.
4. Return whether the index reached the end of popped.

## Trace an example

For pushed [1,2,3] and popped [2,3,1], push 1 and 2, pop 2, push 3, then pop 3 and 1. All values are matched.

## Language details

ArrayDeque provides push, pop and peek. The comparison unboxes the top integer.

## Cost

Each value is pushed and popped at most once. Time is O(n) and the stack uses O(n) space.
