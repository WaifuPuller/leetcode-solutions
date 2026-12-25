# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Put the first k-1 values into the heap.
2. For each new right endpoint, add its value and index.
3. Remove heap entries from the top while their indices are outside the window.
4. Read the top value as the maximum and append it to the answer.

Each heap entry includes a value and its original index. Before reading the top, discard entries whose index is at most i-k. The remaining top is the maximum of the current window.

## Example

For [1,3,-1,-3,5,3,6,7] and k=3, the maxima are [3,3,5,5,6,7]. When 3 leaves the first window, the next top becomes 5.

## Cost

O(n log n) worst-case time and O(n) heap space because expired entries can remain below the top.

The Python and Java versions store a negated value or a custom comparison to make the largest value come first.
