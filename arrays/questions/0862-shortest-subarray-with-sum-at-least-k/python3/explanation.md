# Python3 walkthrough

## Inputs and output

Given an integer array and a positive target k, find the shortest nonempty contiguous part whose sum is at least k. Return -1 if none exists. Values can be negative.

## Read the code in order

1. Build prefix sums starting with zero.
2. Initialize an empty deque and a best length larger than the array.
3. While the front gives a sum at least k, record its length and remove it.
4. Remove trailing candidates whose prefix is at least the current prefix.
5. Append the current index. Return the best length or -1 if none qualified.

## Trace an example

For [2,-1,2] and k = 3, prefixes are [0,2,1,3]. At the last prefix, 3−0 meets the target and gives length 3. No shorter slice qualifies.

## Language details

The deque holds indices into the prefix list. The conditional expression returns -1 when best is still too large.

## Cost

Each index enters and leaves the deque at most once. Time is O(n) and extra space is O(n).
