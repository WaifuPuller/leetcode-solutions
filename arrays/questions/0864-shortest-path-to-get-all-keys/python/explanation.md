# Python walkthrough

## Inputs and output

Move up, down, left or right through a grid. @ is the start, # is a wall, lowercase letters are keys and uppercase letters are locks. A lock opens only after its matching key is collected. Find the fewest moves to collect all keys, or -1 if impossible.

## Read the code in order

1. Scan the grid to locate @ and build the goal mask.
2. Initialize the queue and visited set with the starting state.
3. Remove each state in the current layer. If its mask equals the goal, return the layer's move count.
4. Try the four neighbors. Reject invalid cells and unopened locks. Add any key to the mask.
5. Enqueue unseen states. Increase the move count after each layer. Return -1 if the queue empties.

## Trace an example

In ["@.a..","###.#","b.A.B"], walk right to a, continue around the wall, then travel left through A to b. The shortest route takes 8 moves.

## Language details

A tuple holds row, column and mask. A set checks whether a state has been seen. ord converts a character to its numeric code.

## Cost

For r rows, c columns and k keys, there are at most r × c × 2^k states under the problem's key labeling. Time and space are O(r × c × 2^k).
