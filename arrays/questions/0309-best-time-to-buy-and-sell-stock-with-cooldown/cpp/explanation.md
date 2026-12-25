# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Initialize the holding, sold and resting states before processing prices.
2. For each price, update holding by keeping the share or buying from the prior resting state.
3. Update sold by selling the prior holding. Update resting by keeping the better prior resting or sold state.
4. Return the better of sold and resting after the last day.

The iterative Python code tracks holding, sold and resting profits from the previous day. The recursive Java and C++ code tracks the day and whether a share is held, skipping a day after selling. Both approaches enforce the cooldown.

## Example

For [1,2,3,0,2], buy at 1 and sell at 2 for profit 1, rest on the next day, then buy at 0 and sell at 2 for profit 2. Total profit is 3.

## Cost

O(n) time. Iterative states use O(1) space. The recursive versions use O(n) memo and call stack space.

Java and C++ use a memoized search over day and holding state. The Python version uses the equivalent iterative state transitions.
