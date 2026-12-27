# Python walkthrough

## Inputs and output

Given the first node of a linked list and an array of selected values, count the groups of consecutive nodes whose values are selected. Each group must be as long as possible.

## Read the code in order

1. Create a set containing the selected values. A set answers membership queries quickly.
2. Initialize count to zero. It will hold the number of completed runs.
3. While the current node exists, check whether its value is selected.
4. If selected, check whether the next node is absent or unselected. If so, increase count by one.
5. Move to the next node and repeat. Return count after the chain ends.

## Trace an example

For head = [0,1,2,3] and nums = [0,1,3], node 0 is selected but 1 is also selected, so keep going. Node 1 ends a run because 2 is unselected. Node 2 is skipped. Node 3 ends the final run because it has no next node. The answer is 2.

## Language details

The set constructor builds a hash set. The `in` and `not in` operators test membership. `None` marks the end of the chain. Python evaluates `or` from left to right, so it never reads `next.val` when next is None.

## Cost

For n nodes and k selected values, expected time is O(n + k) using a hash set. The set uses O(k) extra space. The pointer and counter use constant space.
