# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute the total and return false if it is odd.
2. Set the empty subset's sum to reachable.
3. For each value, mark each total reachable if it was already reachable or could be made by adding the value.
4. Return whether half the total is reachable.

Python uses one boolean row and scans totals backward to avoid reusing a number. Java and C++ store reachability states for successive inputs. The target is half the total.

## Example

For [1,5,11,5], the total is 22. The subset [11] reaches 11, and [1,5,5] reaches the other 11.

## Cost

O(n·S) time for half-sum S. The 2D table uses O(n·S) space, while a reverse updated 1D table uses O(S).

Each number can be used only once, so transitions must read the previous row or update a 1D table backward.
