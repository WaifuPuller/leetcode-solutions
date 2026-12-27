# Java walkthrough

## Inputs and output

A square grid contains stacks of unit cubes. Each value gives the height of a stack. Find the total area seen from above, the front and the side.

## Read the code in order

1. Read the grid size.
2. Count nonzero cells for the top projection.
3. For each row, find its maximum height and add it to the front area.
4. For each column, find its maximum height and add it to the side area.
5. Return the sum of the three areas.

## Trace an example

For [[1,2],[3,4]], the top area is 4. Row maxima are 2 and 4, totaling 6. Column maxima are 3 and 4, totaling 7. The answer is 17.

## Language details

The inner loop reads a row and a column at the same time. Math.max keeps the greatest height seen.

## Cost

An n-by-n grid has n² cells. The time is O(n²) and extra space is O(1) for the Java and C++ loops. The Python generator expressions also use constant auxiliary space.
