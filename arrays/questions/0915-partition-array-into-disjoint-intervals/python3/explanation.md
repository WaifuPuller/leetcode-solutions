# Python3 walkthrough

## Inputs and output

Split nums into a nonempty left part and a nonempty right part so every value in the left part is at most every value in the right part. Return the smallest possible length of the left part.

## Read the code in order

1. Start the left part with the first value and set the boundary to one.
2. Track the maximum of all values visited.
3. If a new value is smaller than the left maximum, move the boundary past it.
4. Set the left maximum to the maximum of the extended part before including the new value in seenMax.
5. Update the maximum seen and continue. Return the boundary.

## Trace an example

For [5,0,3,8,6], start with left [5]. The value 0 is smaller than 5, so include it. The value 3 is also smaller than 5, so include it too. The remaining [8,6] are at least 5. The answer is 3.

## Language details

range starts at 1 because the first element initializes the state.

## Cost

The scan takes O(n) time and O(1) extra space.
