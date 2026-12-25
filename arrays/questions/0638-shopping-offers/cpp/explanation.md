# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute the direct purchase cost for the current needs.
2. Try each bundle whose quantities do not exceed the needs.
3. Subtract the bundle quantities and recursively price the remainder.
4. Cache and return the smallest cost.

The state uniquely represents remaining quantities. Memoization avoids solving it repeatedly.

## Example

For price [2,5], bundle [3,0,5] and needs [3,2], the total is 5+10=15.

## Cost

Time depends on the number of reachable needs states and offers. Space is proportional to cached states.

Python uses a tuple of remaining quantities as the cache key. Other versions encode quantities in an integer.
