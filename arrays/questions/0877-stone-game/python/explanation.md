# Python walkthrough

## Inputs and output

Two players take turns removing either the leftmost or rightmost pile of stones. Each takes the stones in that pile. Return whether the first player can win when both play optimally.

## Read the code in order

1. Initialize each single-pile interval to that pile's value.
2. Increase the interval size from two to n.
3. For each left endpoint, compute the right endpoint.
4. Compare taking the left pile with taking the right pile. Subtract the opponent's best difference for the remaining interval.
5. Return whether the full interval's difference is positive.

## Trace an example

For piles [5,3,4,5], taking the first 5 leaves [3,4,5]. The difference for the full interval is positive, so the first player can win.

## Language details

list(piles) makes a separate copy. Updating left endpoints in ascending order preserves the previous interval values needed for the next calculation.

## Cost

There are O(n²) intervals. Each is computed in constant time. The one-dimensional difference array uses O(n) extra space.
