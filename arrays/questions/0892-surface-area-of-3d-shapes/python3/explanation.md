# Python3 walkthrough

## Inputs and output

A square grid contains stacks of unit cubes. Each value is the stack height. Adjacent cubes are glued together. Find the total exposed surface area, including the bottom faces.

## Read the code in order

1. Start the area at zero.
2. Visit each cell and skip zero-height stacks.
3. Add the isolated stack area, 4 × height + 2.
4. Subtract twice the minimum height for the neighbor above and the neighbor to the left when they exist.
5. Return the total area.

## Trace an example

For [[1,2],[3,4]], the individual stack areas are 6, 10, 14 and 18, totaling 48. Shared heights across adjacent cells total 7, hiding 14 faces. The surface area is 34.

## Language details

The continue statement skips empty cells. The boundary checks prevent accessing a missing neighbor.

## Cost

Each grid cell is visited once. Time is O(rows × columns) and extra space is O(1).
