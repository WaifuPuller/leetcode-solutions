# Java walkthrough

## Inputs and output

Return true if the array strictly increases to one peak and then strictly decreases. Both the climb and descent must contain at least one step.

## Read the code in order

1. Reject arrays shorter than three elements.
2. Start at index zero and advance while values increase.
3. Reject if the peak is at either end.
4. Advance while values decrease.
5. Return whether the index reached the last element.

## Trace an example

For [0,3,2,1], the climb reaches index 1. The descent reaches index 3, so the answer is true. For [0,2,2,1], the equal middle values stop the descent and the answer is false.

## Language details

The integer index tracks the current position. Return false for invalid peaks.

## Cost

The index moves forward at most n - 1 times, giving O(n) time and O(1) extra space.
