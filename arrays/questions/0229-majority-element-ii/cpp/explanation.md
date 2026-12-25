# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Maintain two candidates and their counts.
2. For each value, increment its matching count or fill an empty candidate slot.
3. If both slots hold different values, decrease both counts to cancel three distinct values.
4. Count the final candidates in the original array and return only those above the threshold.

The variables m1 and m2 hold candidates, while n1 and n2 hold their votes. Match existing candidates first, then fill empty slots, then cancel both votes. Finally count each candidate in the original array.

## Example

For [1,1,1,2,2,3], n/3 is 2. Only 1 occurs more than twice, so return [1].

## Cost

O(n) time and O(1) auxiliary space excluding the result.

The voting pass identifies possible winners. The final count verifies them.
