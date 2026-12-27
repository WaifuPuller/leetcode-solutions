# Python walkthrough

## Inputs and output

Eight cells are occupied or empty. Each day an interior cell becomes occupied when its two neighbors match, and empty otherwise. End cells become empty. Return the state after n days.

## Read the code in order

1. Create a map from states to remaining days.
2. Before each step, check whether the current state has appeared.
3. If it has, compute the cycle length and reduce the remaining days modulo that length.
4. Save the current state and build a new eight-cell state from the old neighbors.
5. Decrease the remaining day count and repeat.
6. Return the final cells.

## Trace an example

For [0,1,0,1,1,0,0,1], the next state is [0,1,1,0,0,0,0,0]. The endpoints are zero and each interior value depends on its old neighbors.

## Language details

A tuple is hashable, so it can be a dictionary key. The list comprehension builds the six interior cells.

## Cost

There are at most 256 states for eight binary cells. Simulation and storage are bounded by this constant, independent of n.
