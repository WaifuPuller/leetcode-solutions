# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Create left boundaries initialized to -1 and right boundaries initialized to n.
2. Scan each bar. While the stack top is at least as tall as the current bar, record the current index as its right boundary and pop it.
3. The remaining stack top gives the current bar's left boundary. Push the current index.
4. For each bar, multiply its height by right minus left minus one. Return the largest area.

The stack stores indices in increasing height order. When a shorter or equal bar arrives, the popped bar's right boundary is known. The remaining top gives the new bar's left boundary. Subtracting the two boundaries and one gives the number of bars in the rectangle.

## Example

For [2,1,5,6,2,3], the bars 5 and 6 span two positions at height 5, giving area 10. No rectangle is larger.

## Cost

O(n) time and O(n) extra space. Each index is pushed and popped at most once.

Equal heights are popped too. A later equal bar can still represent the full width.
