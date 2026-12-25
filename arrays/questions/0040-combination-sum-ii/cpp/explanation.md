# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort candidates so equal values are adjacent and large choices can be ruled out early.
2. At each recursive call, track the first unused index and the remaining sum.
3. Try each candidate from that index. Skip equal values at the same depth, append the choice, and recurse from the next index.
4. When the remaining sum is zero, copy the current combination to the answer. Remove the choice when returning.

The recursive function receives i, the first available index, and s, the remaining sum. The list t holds the current choices. A zero remainder saves a copy of t. Each iteration adds one candidate, searches from j+1, then removes the candidate. Equal neighbors are skipped only when j is greater than i.

## Example

For [10,1,2,7,6,1,5] and target 8, sorted candidates begin [1,1,2,5,6,7,10]. Choosing 1 then 7 reaches zero. Other answers include [1,1,6], [1,2,5] and [2,6].

## Cost

Worst case O(2^n) search nodes, plus time to copy answers. The recursion and current path use O(n) space excluding results.

The next index is j+1, which prevents reusing the same position. Skipping equal values only at the same depth still permits two separate copies.
