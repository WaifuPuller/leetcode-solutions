# Python3 walkthrough

## Inputs and output

Each cell of a square grid contains a slash, a backslash or a space. Count the regions formed by these dividing lines.

## Read the code in order

1. Assign four consecutive indices to each cell in top, right, bottom, left order.
2. Initialize each triangle as its own union-find root and set the region count.
3. For each cell, join the internal triangles that share a side.
4. Join the bottom triangle to the next row's top triangle when present.
5. Join the right triangle to the next column's left triangle when present.
6. Subtract one for each union that joins different roots and return the count.

## Trace an example

A single slash cell contains two regions. Four triangles begin separately, and two internal unions leave two connected groups.

## Language details

The base index is four times the flattened cell position. Offsets zero through three identify its triangles.

## Cost

There are 4n² triangles and a constant number of unions per cell. With path compression, time is nearly O(n²) and space is O(n²).
