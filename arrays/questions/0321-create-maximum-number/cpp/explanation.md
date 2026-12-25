# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Find the smallest and largest feasible number of digits to take from the first array.
2. For each split, use a stack to discard smaller earlier digits while enough digits remain.
3. Merge the chosen subsequences by comparing the remaining suffixes whenever leading digits tie.
4. Keep the largest merged sequence across all splits.

The helper selects a subsequence by popping smaller digits while enough digits remain. Another helper compares two remaining suffixes, including ties. The outer loop tries every feasible split and retains the best merged sequence.

## Example

For [3,4,6,5], [9,1,2,5,8,3] and k=5, one best result is [9,8,6,5,3]. Taking two digits from the first array and three from the second produces it.

## Cost

For each feasible split, selecting subsequences is linear in input length. Comparing suffixes during the merge can take O(k²) time in the worst case. Extra space is O(k) for the chosen sequences.

Comparing only the next digit is insufficient when both suffixes start with the same value.
