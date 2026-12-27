# C++ walkthrough

## Inputs and output

Starting at (rStart,cStart) in a rows-by-cols grid, walk in a clockwise spiral beginning east. Return the grid coordinates in the order visited. The walk can pass outside the grid.

## Read the code in order

1. Record the starting coordinate.
2. Store the four direction changes in clockwise order.
3. Move in the current direction for the current length, recording only in-bounds cells.
4. Turn after each segment and increase the length after two segments.
5. Stop when the result contains every grid cell.

## Trace an example

Starting at (0,0) in a 2-by-3 grid, the walk begins (0,0), (0,1), (1,1), (1,0). It later travels outside the grid and records (0,2) and (1,2).

## Language details

A vector of vectors grows as valid coordinates are found. The direction arrays store changes to rows and columns.

## Cost

Let d be the larger grid dimension. The spiral takes O(d²) steps in the worst case, including steps outside the grid. The result uses O(rows × cols) space and the walk uses O(1) additional space.
